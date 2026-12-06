class Solution {
public:
int n;
   static bool myFunction(string &word1 , string &word2){
        return word1.length() < word2.length(); 
   }
   bool predecessor(string& prev, string& curr) {
        int M = prev.length();
        int N = curr.length();
        
        if(M >= N || N-M != 1)
            return false;
        
        int i = 0, j = 0;
        while(i < M && j < N) {
            if(prev[i] == curr[j]) {
                i++;
            }
            j++;
        }
        return i==M;
    }
   int solve(vector<string>& words, int PrevIdx, int CurIdx, vector<vector<int>>&dp){
        if(CurIdx>=n)return 0;
          int take = 0, skip = 0;

        if(dp[PrevIdx+1][CurIdx]!=-1)return dp[PrevIdx+1][CurIdx];  

        if (PrevIdx ==-1 || predecessor(words[PrevIdx],words[CurIdx])){
              take = solve(words,CurIdx,CurIdx+1,dp)+1;
           }

        skip = solve(words,PrevIdx,CurIdx+1,dp);

        return dp[PrevIdx+1][CurIdx] = max(take,skip);
   }
    int longestStrChain(vector<string>& words) {
         n = words.size();
         vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        sort(words.begin(),words.end(),myFunction);
        return solve(words,-1,0,dp);
    }
};