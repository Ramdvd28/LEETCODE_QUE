class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        
        vector<vector<int>> dp(n, vector<int>(m, 0));
        
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                
                if(i == 0) 
                    dp[i][j] = matrix[i][j];
                
                else{
                    int up = matrix[i][j] + dp[i-1][j];
                    
                    int upLeft = 1e9;
                    if(j > 0)
                        upLeft = matrix[i][j] + dp[i-1][j-1];
                    
                    int upRight = 1e9;
                    if(j < m-1)
                        upRight = matrix[i][j] + dp[i-1][j+1];
                    
                    dp[i][j] = min(up, min(upLeft, upRight));
                }
            }
        }
        
        int ans = 1e9;
        for(int j = 0; j < m; j++){
            ans = min(ans, dp[n-1][j]);
        }
        
        return ans;
    }
};