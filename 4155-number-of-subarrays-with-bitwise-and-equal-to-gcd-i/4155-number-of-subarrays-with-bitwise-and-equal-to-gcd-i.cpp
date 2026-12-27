class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        int n=nums.size();
        long long res=0;
        map<pair<int,int>,long long>prev;
        for(int i=0;i<n;i++){
           map<pair<int,int>,long long>temp;
           temp[{nums[i],nums[i]}]++;
           res++;
           for(auto &[x,fr]:prev){
             temp[{(nums[i]&x.first),gcd(nums[i],x.second)}]+=fr;
             if((nums[i]&x.first)==gcd(nums[i],x.second)) res+=fr;
           }
           prev=move(temp);
        }
        return res;
    }
};