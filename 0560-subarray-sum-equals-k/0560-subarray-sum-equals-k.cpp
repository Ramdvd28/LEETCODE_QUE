class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int n=nums.size();
        mp[0]=1;
        int presum=0,ans=0;
        for(int i=0;i<n;i++){
            presum+=nums[i];
            ans+=mp[presum-k];
            mp[presum]++;
        }
        return ans;
    }
};