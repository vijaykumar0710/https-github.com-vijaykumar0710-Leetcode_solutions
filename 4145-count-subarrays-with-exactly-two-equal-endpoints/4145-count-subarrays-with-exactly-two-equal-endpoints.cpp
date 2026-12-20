class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto num:nums) mp[num]++;
        long long res=0;
        for(auto [_,fr]:mp) res+=(fr-1);
        return res;
    }
};