class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                diff[max(0,i-lights[i])]+=1;
               if((min(n-1,i+lights[i])+1)<n) diff[(min(n-1,i+lights[i])+1)]-=1;
            }
        }
        for(int i=1;i<n;i++) diff[i]+=diff[i-1];
        long long res=0;
        int cnt=0;
        if(diff[0]==0) cnt=1;
        for(int i=1;i<n;i++){
            if(diff[i]==0) cnt++;
            else{
                res+=((cnt+2)/3);
                cnt=0;
            }
        } 
        res+=((cnt+2)/3);
        return res;
    }
};