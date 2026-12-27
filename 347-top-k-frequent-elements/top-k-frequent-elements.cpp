class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i =0;i<nums.size();i++){
            mp[nums[i]]++;

        }
        vector<int> ans;
        for(int i =0 ;i<k;i++){
           int Maxfreq = 0;
           int Maxnum = 0;
            for( auto it : mp){
                if(it.second>Maxfreq){
                    Maxfreq = it.second;
                    Maxnum = it.first;
                }

            }
            ans.push_back(Maxnum);
            mp[Maxnum] = 0;
        }
        return ans;

    }
};