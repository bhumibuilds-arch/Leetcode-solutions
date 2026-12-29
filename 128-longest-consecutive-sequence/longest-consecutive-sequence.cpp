class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        // if(nums.size() == 0) {
        //     return 0;
        // }

        // sort(nums.begin(), nums.end());

        // int count = 1;
        // int maxCount = 1;

        // for(int i = 0; i < nums.size() - 1; i++) {

        //     if(nums[i + 1] == nums[i]) {
        //         continue;
        //     }

        //     if(nums[i + 1] - nums[i] == 1) {
        //         count++;
        //     }
        //     else {
        //         maxCount = max(maxCount, count);
        //         count = 1;
        //     }
        // }

        // maxCount = max(maxCount, count);

        // return maxCount;
    unordered_set<int>st;
    for(int i =0;i<nums.size();i++){
        st.insert(nums[i]);
    }
    int maxcount = 0;
    for(auto num: st){
        if(st.find(num-1) == st.end()){
            int count = 1;
            while(st.find(num+1)!= st.end()){
                num++;
                count++;
            }
            maxcount = max(maxcount,count);
        }
    }
        return maxcount;
    
    }
};