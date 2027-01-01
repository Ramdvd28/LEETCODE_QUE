class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        multiset<int> ms;
        int n=nums.size(), i=0, ans=0;

        for(int j=0;j<n;j++){
            ms.insert(nums[j]);

            while(*ms.rbegin()-*ms.begin()>limit){
                ms.erase(ms.find(nums[i]));
                i++;
            }

            ans=max(ans,j-i+1);
        }
        return ans;
    }
};