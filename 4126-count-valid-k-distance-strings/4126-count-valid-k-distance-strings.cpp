class Solution {
public:
const int M=1e9+7; 
    int countValidStrings(int n, int k) {
        int res=1;
        for(int i=0;i<n;i++){
            if(i>=k) res=(1LL*res*25)%M;
            else res=(1LL*res*26)%M;
        }
        return res;
    }
};