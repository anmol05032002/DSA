class Solution {
public:

    int solve(vector<int>& nums, int start,vector<int>&dp) {
        int n = nums.size();

        if (start >= n)
            return 0;

        if(dp[start]!=-1)return dp[start];    

        int take = nums[start] + solve(nums, start + 2,dp);
        int notTake = solve(nums, start + 1,dp);

        return dp[start] = max(take, notTake);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n+1,-1);
        return solve(nums, 0,dp);
    }
};