class Solution {
public:
    int solve(vector<vector<int>>& pairs, int PrevIdx, int currIdx,vector<vector<int>>&dp){
        int n = pairs.size();

        if(currIdx>=n){
            return 0;
        }

        int take = 0;
        if(dp[PrevIdx+1][currIdx]!=-1)return dp[PrevIdx+1][currIdx];

        if(PrevIdx==-1 || pairs[PrevIdx][1]<pairs[currIdx][0]){
            take = solve(pairs,currIdx,currIdx+1,dp)+1;
        }
        int skip = solve(pairs,PrevIdx,currIdx+1,dp);

        return dp[PrevIdx+1][currIdx]  = max(take,skip);
    }
    
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(),pairs.end());
        int n = pairs.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solve(pairs,-1,0,dp);
    }
};