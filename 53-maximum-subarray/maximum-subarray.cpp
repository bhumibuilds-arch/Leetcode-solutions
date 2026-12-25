class Solution {
public:
    int maxSubArray(vector<int>& nums) {
       int sum = 0;
       int Maxsum = INT_MIN;
       for(int i =0;i<nums.size();i++){
        sum = max(nums[i],sum + nums[i]);
        Maxsum = max(Maxsum,sum);
       } 
       return Maxsum;
    }
};