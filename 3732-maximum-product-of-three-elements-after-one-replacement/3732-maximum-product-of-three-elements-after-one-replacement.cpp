class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size(); 
        sort(nums.begin(),nums.end());
        long long res=1LL*nums[0]*nums[1]*(100000);
        res=max(res,1LL*nums[0]*nums[n-1]*(-100000));
        res=max(res,1LL*100000*nums[n-2]*nums[n-1]);
        return res;
    }
};