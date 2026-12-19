class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        // Start with a copy of the bottom row
        vector<int> dp = triangle.back();
        
        // Iterate from the second-to-last row up to the top
        for (int row = triangle.size() - 2; row >= 0; --row) {
            for (int col = 0; col <= row; ++col) {
                dp[col] = triangle[row][col] + min(dp[col], dp[col + 1]);
            }
        }
        
        return dp[0];
    }
};