class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        int n=nums.size();
        map<pair<int,int>,long long>prev;
        long long res=0LL;
        for(int i=0;i<n;i++){
            map<pair<int,int>,long long>curr;
            curr[{nums[i],nums[i]}]++;
            res++;
            for(auto &[x,fr]:prev){
                int a=nums[i]&x.first;
                int g=gcd(nums[i],x.second);
                curr[{a,g}]+=fr;
                if(a==g) res+=fr;
            }
            prev=move(curr); 
        }
        return res;
    }
};