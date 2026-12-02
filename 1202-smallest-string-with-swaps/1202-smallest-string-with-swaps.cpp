class Solution {
public:
vector<int>parent,rank;
int find(int i){
    if(parent[i]==i) return i;
    return parent[i]=find(parent[i]);
}
void Union(int u,int v){
    int p_u=find(u);
    int p_v=find(v);
    if(p_u==p_v) return;
    if(rank[p_u]>rank[p_v]) parent[p_v]=p_u;
    else if(rank[p_u]<rank[p_v]) parent[p_u]=p_v;
    else{
        parent[p_u]=p_v;
        rank[p_v]++;
    }
}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        rank.assign(n,0);
        parent.resize(n);
        for(int i=0;i<n;i++) parent[i]=i;
        unordered_map<int,vector<int>>mp;
        for(auto p:pairs)
            Union(p[0],p[1]);
        for(int i=0;i<n;i++) mp[find(i)].push_back(i);
        for(auto [_,indices]:mp){
        string temp="";
        for(auto i:indices) temp+=s[i];
        sort(temp.begin(),temp.end());
        for(int i=0;i<indices.size();i++) s[indices[i]]=temp[i];
        }
        return s;
    }
};