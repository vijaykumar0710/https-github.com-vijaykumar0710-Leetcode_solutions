class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long res = 0;
        int cnt = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i - 1])
                cnt++;
            else {
                res += ((1LL*cnt * (cnt + 1)) / 2);
                cnt = 1;
            }
        }
        res += ((1LL*cnt * (cnt + 1)) / 2);
        return res;
    }
};