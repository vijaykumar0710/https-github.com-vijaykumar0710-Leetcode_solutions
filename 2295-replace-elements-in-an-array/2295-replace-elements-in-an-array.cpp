class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++) mp[nums[i]]=i;
        for(auto &v:operations){
          int x=v[0],y=v[1];
          if(mp.count(x)){
            int idx=mp[x];
            mp.erase(x);
            mp[y]=idx;
          }
        }
        vector<int>res(nums.size());
        for(auto [x,idx]:mp) res[idx]=x;
        return res;
    }
};