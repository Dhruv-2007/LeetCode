/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> adderCircuit(int a,int b,int carryin){
        int sum = (a+b+carryin)%10;
        int carry = (a+b+carryin)/10;
        vector<int> v = {sum,carry};
        return v;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* c1 = l1;
        ListNode* c2 = l2;
        int carry = 0;
        ListNode* head = new ListNode(0);
        ListNode* tail = head;
        while(true){
            if(c1 && c2){
                auto v = adderCircuit(c1->val,c2->val,carry);
                ListNode* c3 = new ListNode(v[0]);
                tail->next = c3;
                carry = v[1];
                c1 = c1->next;
                c2 = c2->next;
                tail = c3;
            } else if(c1){
                auto v = adderCircuit(c1->val,0,carry);
                ListNode* c3 = new ListNode(v[0]);
                tail->next = c3;
                carry = v[1];
                c1 = c1->next;
                tail = c3;
            } else if(c2){
                auto v = adderCircuit(0,c2->val,carry);
                ListNode* c3 = new ListNode();
                tail->next = c3;
                c3->val = v[0];
                carry = v[1];
                c2 = c2->next;
                tail = c3;
            } else{if(carry){ListNode* c3 = new ListNode();
                tail->next = c3;
                c3->val = carry;
                tail = c3;break;}
                else{break;}
            }
        } 
        return head->next;
    }
};