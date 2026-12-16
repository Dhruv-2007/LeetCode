class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;
        unordered_map<int,int> m;
        for(int i=0; i < nums.size();i++){
            int num = nums[i];
            int complement = target - num;
            auto it = m.find(complement);
            if(it != m.end()){
                return result = {it->second,i};
            } else {
                m[num] = i;
            }
            
        }
        return {};
    }
};