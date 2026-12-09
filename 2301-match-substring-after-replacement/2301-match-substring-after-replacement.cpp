class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size();
        int m=sub.size();
        unordered_map<char,unordered_set<char>>mp;
        for(auto x:mappings){
            mp[x[0]].insert(x[1]);
        }
        int i=0,j=0;
        while(i<n&&j<m){
            bool fl=false;
            auto &vec=mp[sub[j]];
            if(vec.count(s[i])) fl=true;
            if(s[i]==sub[j] || fl){
                i++,j++;
            }else{
                i=i-j+1;
                j=0;
            }
        }
        return j>=m;
    }
};