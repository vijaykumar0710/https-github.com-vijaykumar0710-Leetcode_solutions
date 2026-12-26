class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>fr(101,0);
        for(auto x:bulbs) fr[x]++;
        vector<int>res;
        for(int i=1;i<=100;i++) if(fr[i]%2==1) res.push_back(i);
        return res;
    }
};