class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        for(int ind=n-1;ind>=0;ind--){
            for(int prevind=ind-1;prevind>=-1;prevind--){
                int len=0+dp[ind+1][prevind+1];
                if(prevind==-1 || nums[ind]>nums[prevind]){
                    len=max(len,1+dp[ind+1][ind+1]);
                }
                dp[ind][prevind+1]=len;
            }
        }
        return dp[0][0];
    }
};