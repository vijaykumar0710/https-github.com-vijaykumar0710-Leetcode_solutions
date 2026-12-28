class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int n=nums.size();
        int res=0;
        unordered_map<int,int>prev;
        for(int i=0;i<n;i++){
          unordered_map<int,int>temp;  
          temp[nums[i]]++;
          if(nums[i]==k) res++;
          for(auto [num,fr]:prev){
            if(gcd(num,nums[i])==k) res+=fr;
            temp[gcd(nums[i],num)]+=fr;
          }
          prev=move(temp);
        }
        return res;
    }
};