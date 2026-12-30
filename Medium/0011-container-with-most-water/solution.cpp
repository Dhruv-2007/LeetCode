class Solution {
public:
    int maxArea(vector<int>& height) {
        int* left = &height[0];
        int* right = &height[height.size() - 1];
    
        int maxArea = 0;
        while(left != right){
            int Area = (right-left)*min(*left,*right);
            maxArea = max(Area,maxArea);
            if(*left>*right){
                right--;
            } else {
                left++;
            }
        }
        return maxArea;
    }
};