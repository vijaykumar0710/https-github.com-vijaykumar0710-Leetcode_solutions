class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++) mp[arr[i]]++;
        int dist=0;
        for(auto str:arr){
            if(mp[str]>1) continue;
            else{
                dist++;
            }
            if(dist==k) return str;
        }
        return "";
    }
};