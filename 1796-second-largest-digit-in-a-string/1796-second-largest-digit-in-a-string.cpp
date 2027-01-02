class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int l1=-1,l2=-1;
        for(auto ch:s){
            if(isdigit(ch)){
                int x=ch-'0';
                if(x==l1) continue;
                if(x>l1){
                    l2=l1;
                    l1=x;
                }else if(x>l2) l2=x;
            }
        }
        return l2;
    }
};