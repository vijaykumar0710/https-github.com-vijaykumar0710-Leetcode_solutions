class Solution {
public:
int isValid(int mid,int a,int b,int c){
int cnt=mid/a+mid/b+mid/c-(mid/lcm(a,b))-(mid/lcm(b,c))-(mid/lcm(a,c))+(mid/lcm(lcm(a,b),c));
return cnt;
}
    int nthUglyNumber(int n, int a, int b, int c) {
        
        int l=1,r=2*1e9;
        int res=0;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(isValid(mid,a,b,c)>=n){
                res=mid;
                r=mid-1;
            }else l=mid+1;
        }
        return res;
    }
};