class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size(),i=0,maxi=0,zerocnt=0;
        for(int j=0;j<n;j++){
            if(nums[j]==0) zerocnt++;
            while(zerocnt>1){
                if(nums[i]==0) zerocnt--;
                i++;
            }
            maxi=max(maxi,j-i);
        }
        return maxi;
    }
};