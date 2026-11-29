class Solution {
public:
const int M=1e9+7;
    int countValidStrings(int n, int k) {
        vector<int>res(n,26);
        for(int i=0;i<n-k;i++){
           res[i+k]=25;
        }
        int ans=1;
        for(auto x:res){
            ans=(1LL*ans*x)%M;;
        }
        return ans;
    }
};