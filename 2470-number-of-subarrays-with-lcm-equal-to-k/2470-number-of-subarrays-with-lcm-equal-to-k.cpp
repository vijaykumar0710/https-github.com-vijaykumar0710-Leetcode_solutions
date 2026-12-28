class Solution {
public:
    int subarrayLCM(vector<int>& nums, int k) {
        int n = nums.size();
        int res = 0;
        unordered_map<long long, int> prev;
        for (int i = 0; i < n; i++) {
            unordered_map<long long, int> temp;
            temp[nums[i]]++;
            if (nums[i] == k)
                res++;
            for (auto [num, fr] : prev) {
                long long xx = lcm(nums[i], num);
                if(xx>k) continue;
                if (xx == k) res += fr;
                temp[xx] += fr;
            }
            prev = move(temp);
        }
        return res;
    }
};