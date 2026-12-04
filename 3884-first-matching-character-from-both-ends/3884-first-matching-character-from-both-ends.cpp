class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            if(n-i-1>=0){
                if(s[i]==s[n-i-1]) return i;
            }
        }
        return -1;
    }
};