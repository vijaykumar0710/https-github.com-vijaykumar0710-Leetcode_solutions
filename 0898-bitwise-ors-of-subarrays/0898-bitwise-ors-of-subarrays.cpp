class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        int n=arr.size();
        unordered_set<int>ans,prev;
        for(int i=0;i<n;i++){
            unordered_set<int>temp;
            temp.insert(arr[i]);
            ans.insert(arr[i]);
            for(auto x:prev){
                temp.insert(x|arr[i]);
                ans.insert(x|arr[i]);
            }
            prev=move(temp);
        }
        return (int)ans.size();
    }
};