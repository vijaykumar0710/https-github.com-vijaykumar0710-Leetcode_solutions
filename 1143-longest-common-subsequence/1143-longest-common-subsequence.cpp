class Solution {
public:
int t[1001][1001];
int lcs(int i,int j,string& s1,string& s2){
if(i>=s1.size()||j>s2.size()) return 0;
if(t[i][j]!=-1) return t[i][j];
int cnt=0;
if(s1[i]==s2[j]) cnt=1+lcs(i+1,j+1,s1,s2);
else cnt=max(lcs(i+1,j,s1,s2),lcs(i,j+1,s1,s2));
return t[i][j]=cnt;
}
    int longestCommonSubsequence(string text1, string text2) {
        memset(t,-1,sizeof(t));
        return lcs(0,0,text1,text2);
    }
};