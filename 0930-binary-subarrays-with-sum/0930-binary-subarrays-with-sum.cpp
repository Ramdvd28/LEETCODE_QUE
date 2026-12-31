class Solution {
public:
    int atmost(vector<int>& nums,int goal){
        if(goal<0) return 0;

        int n=nums.size();
        int i=0,ans=0,cnt=0;

        for(int j=0;j<n;j++){
            ans+=nums[j];

            while(ans>goal){
                ans-=nums[i];
                i++;
            }

            cnt+=j-i+1;
        }
        return cnt;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atmost(nums,goal)-atmost(nums,goal-1);
    }
};