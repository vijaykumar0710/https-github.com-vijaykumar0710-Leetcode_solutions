class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = s.size();
        vector<vector<int>> t(26, vector<int>(n, 0));
        t[s[0] - 'a'][0] = 1;
        for (int i = 1; i < n; i++) {
            for (char ch = 'a'; ch <= 'z'; ch++) {
                t[ch - 'a'][i] = t[ch - 'a'][i - 1];
                if (ch == s[i])
                    t[ch - 'a'][i]++;
            }
        }
        int m = queries.size();
        vector<int> res(m, -1);
        unordered_map<string, int> mp;
        for (int k = 0; k < m; k++) {
            auto& q = queries[k];
            char l = q[0], r = q[1];
            if (mp.find(q) != mp.end())
                res[k] = mp[q];
            else {
                int ll = 0, rr = n - 1;
                int ans = -1;
                while (ll <= rr) {
                    int mid = ll + (rr - ll) / 2;
                    int left = 0, right = 0;
                    for (char ch = l; ch <= r; ch++) {
                        if (t[ch - 'a'][mid])
                            left++;
                        if (t[ch - 'a'][n - 1] - t[ch - 'a'][mid])
                            right++;
                    }
                    if (left == right) {
                        ans = mid;
                        rr = mid - 1;
                    } else if (left > right) {
                        rr = mid - 1;
                    } else
                        ll = mid + 1;
                }
                res[k] = ans;
                mp[q] = ans;
            }
        }
        return res;
    }
};