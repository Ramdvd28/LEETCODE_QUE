class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> mp;
        int n=nums.size();
        mp[0]=-1;
        int presum=0,ans=0;

        for(int i=0;i<n;i++){
            if(nums[i]==0) presum--;
            else presum++;

            if(!mp.count(presum)) mp[presum]=i;
            else ans=max(ans,i-mp[presum]);
        }
        return ans;
    }
};