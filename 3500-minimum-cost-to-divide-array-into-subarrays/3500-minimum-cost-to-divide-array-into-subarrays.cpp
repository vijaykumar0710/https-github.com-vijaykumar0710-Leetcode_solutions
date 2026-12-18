class Solution {
public:
long long t[1001][1001];
long long fn(int i,int j,int n,int k,vector<long long>&pre_num,vector<long long>&pre_cost){
    if(i==n) return 0;
    if(j>=n) return 1e18;
    if(t[i][j]!=-1) return t[i][j];
    long long ans=pre_num[j+1]*(pre_cost[j+1]-pre_cost[i])+1LL*k*(pre_cost[n]-pre_cost[i]);
    long long temp1=ans+fn(j+1,j+1,n,k,pre_num,pre_cost);
    long long temp2=fn(i,j+1,n,k,pre_num,pre_cost);
    long long res=min(temp1,temp2);
    return t[i][j]=res;
}
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();
        vector<long long>pre_num(n+1,0),pre_cost(n+1,0);
        for(int i=0;i<n;i++){
            pre_num[i+1]=pre_num[i]+nums[i];
            pre_cost[i+1]=pre_cost[i]+cost[i];
        }
        memset(t,-1,sizeof(t));
        return fn(0,0,n,k,pre_num,pre_cost);
    }
};