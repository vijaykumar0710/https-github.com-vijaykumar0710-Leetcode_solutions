class Solution {
public:
    int maxLevel(int x, int f, int s, int t) {
        int level=x;
        int tt=0;
        while(tt<=t){
            if(level<70){
                if(tt+f<=t){
                level++;
                tt+=f;
                }else break;
            }else{
                if(tt+s<=t){
                level++;
                tt+=s;
                }else break;
            }
        }
        return min(level,100);
    }
};