class Solution {
public:
    bool isPerfectSquare(int num) {
        long long l=1,r=1e5;
        while(l<=r){
            long long mid=l+(r-l)/2;
            if(1LL*(mid*mid)==num){
                return true;
            }else if(1LL*(mid*mid)>num) r=mid-1;
            else l=mid+1;
        }
        return false;
    }
};