class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int i=0,j=0;
        for(auto c:t){
            if(j<n && c==s[j]) j++;
            if(i<n) j=max(j,i+1);
            if(i<n && c==s[i]) i++;
            if(j==n) return true;
        }
        return j==n;
    }
};