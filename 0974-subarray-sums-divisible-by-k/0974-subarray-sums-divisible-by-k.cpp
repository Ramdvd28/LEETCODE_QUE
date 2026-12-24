class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> mp;
        mp[0]=1;
        int presum=0,rem=0;
        int ans=0;
        for(int i=0;i<n;i++){
            presum+=nums[i];
            rem=presum%k;
            if(rem<0) rem+=k;
            ans+=mp[rem];
            mp[rem]++;
        }
        return ans;
    }
};