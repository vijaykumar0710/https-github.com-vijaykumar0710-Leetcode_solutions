class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, long long> prev;
        long long res = 0LL;
        for (int i = 0; i < n; i++) {
            unordered_map<int, long long> temp;
            temp[nums[i]]++;
            if (nums[i] == k) res++;
            for (auto &[num, fr] : prev) {
                temp[(num & nums[i])] += fr;
                if ((num & nums[i]) == k) res+=fr;
            }
            prev = move(temp);
        }
        return res;
    }
};