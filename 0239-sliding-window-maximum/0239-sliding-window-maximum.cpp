class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> ans;
        int n=nums.size();

        for(int j=0;j<n;j++){

            // Remove expired indices
            if(!dq.empty() && dq.front()<=j-k){
                dq.pop_front();
            }

            // Remove smaller elements
            while(!dq.empty() && nums[j]>=nums[dq.back()]){
                dq.pop_back();
            }

            // Insert current index
            dq.push_back(j);

            // Record maximum when window is complete
            if(j>=k-1){
                ans.push_back(nums[dq.front()]);
            }
        }

        return ans;
    }
};