class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        int n=nums.size();
        map<int,int>mp;
        int i=0;
        long long res=0LL;
        for(int j=0;j<n;j++){
           mp[nums[j]]++;
           int maxi=mp.rbegin()->first;
           int mini=mp.begin()->first;
           while(1LL*(maxi-mini)*(j-i+1)>k){
            mp[nums[i]]--;
            if(mp[nums[i]]==0) mp.erase(nums[i]);
            maxi=mp.rbegin()->first;
            mini=mp.begin()->first;
            i++;
           }
           res+=(j-i+1);
        }
        return res;
    }
};