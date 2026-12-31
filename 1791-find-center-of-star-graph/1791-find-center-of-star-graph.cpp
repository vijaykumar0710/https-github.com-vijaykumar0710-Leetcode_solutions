class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>vec(n+2,0);
        int res=-1;
        for(auto e:edges){
            vec[e[0]]++;
            vec[e[1]]++;
           if(vec[e[0]]>1){
            res=e[0];
            break;
           }
           if(vec[e[1]]>1){
            res=e[1];
            break;
           }
        }
        return res;
    }
};