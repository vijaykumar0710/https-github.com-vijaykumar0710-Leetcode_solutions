class Solution {
public:
vector<int>parent,rank;
int find(int i){
    if(i==parent[i]) return i;
    return parent[i]=find(parent[i]);
}
void Union(int x,int y){
    int x_p=find(x);
    int y_p=find(y);
    if(x_p==y_p) return;
    if(rank[x_p]>rank[y_p]){
        parent[y_p]=x_p;
    }else if(rank[x_p]<rank[y_p]){
        parent[x_p]=y_p;
    }else{
        parent[y_p]=x_p;
        rank[x_p]++;
    }
}
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
      rank.assign(n,0);
      parent.resize(n);
      for(int i=0;i<n;i++) parent[i]=i;
      vector<bool>res;
      for(auto vec:requests){
        int x_p=find(vec[0]);
        int y_p=find(vec[1]);
        bool fl=true;
        for(auto r:restrictions){
            int u_p=find(r[0]);
            int v_p=find(r[1]);
            if((x_p==u_p&&y_p==v_p) || (x_p==v_p&&y_p==u_p)){
                fl=false;
                break;
            }
        } 
            res.push_back(fl);
            if(fl)Union(x_p,y_p);
      }
      return res;
    }
};