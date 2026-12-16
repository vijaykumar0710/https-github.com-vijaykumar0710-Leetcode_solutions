class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int>pref(n,1),suff(n,1);
        int res=1;
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]) pref[i]=pref[i-1]+1;
            res=max(res,pref[i]);
        }
        for(int i=n-2;i>=0;i--){
           if(nums[i]<=nums[i+1]) suff[i]=suff[i+1]+1;
           res=max(res,suff[i]);
        }
        for(int i=0;i<n;i++){
            int back=i==0?0:pref[i-1];
            int forw=i==n-1?0:suff[i+1];
            res=max({res,back+1,forw+1});
            if(i+1<n&&i>0&&nums[i-1]<=nums[i+1])res=max(res,forw+back+1);
        }
        return res;
    }
};