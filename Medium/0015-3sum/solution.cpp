class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> resultmatrix;
    int n = nums.size();
    sort(nums.begin(),nums.end());

    for(int i = 0; i < n - 2; i++){
        if(nums[i]> 0) break; //Smallest is greater than 0, No triplet
        if(i > 0 && nums[i] == nums[i-1]) continue; //Skip duplicate element

        int left = i+1;
        int right = n-1;
        while(left<right){
            int sum = nums[i] + nums[left] + nums[right];
            if(sum < 0){left++;}   //Sum too small
            else if(sum > 0){right--;}   //Sum too big
            else{
                resultmatrix.push_back({nums[i],nums[left],nums[right]});
                left++;
                right--;
                while(right>left && nums[right]==nums[right+1])right--;
                while(right>left && nums[left]==nums[left-1])left++;
            }
        }
        }
        return resultmatrix;  
    }
};