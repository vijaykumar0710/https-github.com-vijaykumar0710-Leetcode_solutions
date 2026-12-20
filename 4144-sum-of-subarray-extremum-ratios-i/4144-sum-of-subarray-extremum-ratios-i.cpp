class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double res=0.0;
        for(int i=0;i<n;i++){
            int mx=nums[i],mn=nums[i];
            for(int j=i;j<n;j++){
                mx=max(nums[j],mx);
                mn=min(mn,nums[j]);
               res+=(double)mx/mn;
            }
        }
        return res;
    }
};