class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        // isPal[j][i] is true if s[j..i] is a palindrome
        vector<vector<bool>> isPal(n, vector<bool>(n, false));
        // dp[i] = min cuts needed for prefix s[0..i]
        vector<int> dp(n, 0);

        for (int i = 0; i < n; ++i) {
            int minCuts = i; // Worst case: cut after every character
            for (int j = 0; j <= i; ++j) {
                if (s[j] == s[i] && (i - j <= 2 || isPal[j + 1][i - 1])) {
                    isPal[j][i] = true;
                    // If s[0..i] is a palindrome, 0 cuts needed
                    // Otherwise, cut before j and add 1 to dp[j - 1]
                    minCuts = (j == 0) ? 0 : min(minCuts, dp[j - 1] + 1);
                }
            }
            dp[i] = minCuts;
        }

        return dp[n - 1];
    }
};