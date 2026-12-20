class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
      vector<int>fr(26,0);
      for(auto ch:word) fr[ch-'a']++;
      long long res=0;
      for(int i=0;i<chars.size();i++) res+=min(fr[chars[i]-'a'],limits[i]);
      return res;
    }
};