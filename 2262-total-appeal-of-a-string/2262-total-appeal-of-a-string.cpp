class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long res = 0LL;
        long long total = (1LL * n * (n + 1)) / 2;
        for (char ch = 'a'; ch <= 'z'; ch++) {
            int cnt = 0;
            long long ans=0LL;
            for (int j = 0; j < n; j++) {
                if (s[j] != ch) cnt++;
                else {
                    ans+= (1LL * cnt * (cnt + 1)) / 2;
                    cnt = 0;
                }
            }
            ans+= (1LL * cnt * (cnt + 1)) / 2;
            res = res + (total - ans);
        }
        return res;
    }
};