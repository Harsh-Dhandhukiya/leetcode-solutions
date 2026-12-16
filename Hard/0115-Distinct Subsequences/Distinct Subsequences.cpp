class Solution {
public:
    int numDistinct(string s, string t) {
        int m = s.length();
        int n = t.length();
        
        if (m < n) return 0;

        // Use unsigned long long to prevent intermediate overflow
        vector<unsigned long long> dp(n + 1, 0);
        
        // Base case: 1 way to form an empty target string
        dp[0] = 1;

        for (int i = 1; i <= m; ++i) {
            // Traverse backwards so dp[j - 1] still holds the value from row (i - 1)
            for (int j = n; j >= 1; --j) {
                if (s[i - 1] == t[j - 1]) {
                    dp[j] += dp[j - 1];
                }
            }
        }

        return static_cast<int>(dp[n]);
    }
};