class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int maxi=0,zerocnt=0,i=0;
        for(int j=0;j<n;j++){
            if(nums[j]==0) zerocnt++;
            while(zerocnt>k){
                if(nums[i]==0) zerocnt--;
                i++;
            }
            maxi=max(maxi,j-i+1);
        }
        return maxi;
    }
};