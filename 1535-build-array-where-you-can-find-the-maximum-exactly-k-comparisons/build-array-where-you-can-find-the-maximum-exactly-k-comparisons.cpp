
class Solution {
public:
    int MOD = 1e9 + 7;

    int solve(int n, int m, int k, int search_cost,
              int idx, int maxVal,
              vector<vector<vector<int>>>& dp) {

        if (search_cost > k) return 0;

        if (idx == n) {
            return search_cost == k;
        }

        if (dp[idx][search_cost][maxVal] != -1)
            return dp[idx][search_cost][maxVal];

        long long result = 0;

        for (int i = 1; i <= m; i++) {

            if (i > maxVal) {
                result = (result +
                    solve(n, m, k, search_cost + 1,
                          idx + 1, i, dp)) % MOD;
            }
            else {
                result = (result +
                    solve(n, m, k, search_cost,
                          idx + 1, maxVal, dp)) % MOD;
            }
        }

        return dp[idx][search_cost][maxVal] = result;
    }

    int numOfArrays(int n, int m, int k) {

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(
                k + 1, vector<int>(m + 1, -1)
            )
        );

        return solve(n, m, k, 0, 0, 0, dp);
    }
};
