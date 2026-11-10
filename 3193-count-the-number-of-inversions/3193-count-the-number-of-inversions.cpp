class Solution {
public:
    int numberOfPermutations(int n, vector<vector<int>>& requirements) {
        int MOD = 1e9 + 7;
        int max_cnt = 400; // As per constraints, max inversion count is 400
        
        // req[i] stores the required inversion count for prefix length i (1-indexed length)
        vector<int> req(n + 1, -1);
        for (auto& r : requirements) {
            req[r[0] + 1] = r[1];
        }

        // dp[i][j] -> number of permutations of length i with j inversions
        vector<vector<long long>> dp(n + 1, vector<long long>(max_cnt + 1, 0));
        dp[0][0] = 1;

        for (int i = 1; i <= n; ++i) {
            // Prefix sum array for fast range sum queries
            vector<long long> pref(max_cnt + 1, 0);
            pref[0] = dp[i - 1][0];
            for (int j = 1; j <= max_cnt; ++j) {
                pref[j] = (pref[j - 1] + dp[i - 1][j]) % MOD;
            }

            for (int j = 0; j <= max_cnt; ++j) {
                // When we append the i-th element (0-indexed value i-1), 
                // it can introduce anywhere from 0 to i-1 new inversions.
                int left = max(0, j - (i - 1));
                int right = j;
                
                long long sum = pref[right];
                if (left > 0) {
                    sum = (sum - pref[left - 1] + MOD) % MOD;
                }
                dp[i][j] = sum;
            }

            // If there is a requirement for prefix length i, filter out non-matching counts
            if (req[i] != -1) {
                int target = req[i];
                for (int j = 0; j <= max_cnt; ++j) {
                    if (j != target) {
                        dp[i][j] = 0;
                    }
                }
            }
        }

        long long total = 0;
        for (int j = 0; j <= max_cnt; ++j) {
            total = (total + dp[n][j]) % MOD;
        }

        return total;
    }
};