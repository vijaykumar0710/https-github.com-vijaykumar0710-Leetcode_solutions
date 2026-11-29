class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        for(auto num:nums){
            string s=to_string(num);
            reverse(s.begin(),s.end());
            int n=stoi(s);
            if(!st.count(n)) return num;
        }
        return -1;
    }
};