class Solution {
public:
    string resultingString(string s) {
        int  n=s.size();
        string st;
        for(auto ch:s){
            if(!st.empty() && (abs(ch-st.back())==1 || abs(ch-st.back())==25)) st.pop_back();
            else st+=ch;
        }
        return st;
    }
};