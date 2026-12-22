class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(auto ch:s) mp[ch]++;
        vector<int>temp;
        for(auto [_,fr]:mp){
            temp.push_back(fr);
        }
        if(temp.size()<=k) return 0;
        sort(temp.begin(),temp.end());
        int res=0;
        for(int i=0;i<temp.size()-k;i++){
            res+=temp[i];
        }
        return res;
    }
};