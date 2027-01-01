class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        deque<int> maxdq;
        deque<int> mindq;
        int n=nums.size(),ans=0,j=0;
        for(int i=0;i<n;i++){
            while(!maxdq.empty() && nums[i]>=nums[maxdq.back()]) maxdq.pop_back();
            maxdq.push_back(i);

            while(!mindq.empty() && nums[i]<=nums[mindq.back()]) mindq.pop_back();
            mindq.push_back(i);

            while(nums[maxdq.front()]-nums[mindq.front()]>limit){
                if(j==maxdq.front()) maxdq.pop_front();
                if(j==mindq.front()) mindq.pop_front();
                j++;
            }
            ans=max(ans,i-j+1);
        }
        return ans;
    }
};