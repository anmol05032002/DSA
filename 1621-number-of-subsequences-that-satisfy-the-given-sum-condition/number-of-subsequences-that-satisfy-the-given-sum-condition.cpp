class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        const int MOD = 1e9 + 7;
        int n = nums.size();
        sort(nums.begin(), nums.end());

        
        vector<long long> pw(n);
        pw[0] = 1;
        for(int i = 1; i < n; i++)
            pw[i] = (pw[i-1] * 2) % MOD;

        int start = 0, end = n-1;
        long long ans = 0;

        while(start <= end){
            if(nums[start] + nums[end] <= target){
                ans = (ans + pw[end-start]) % MOD;  
                start++;
            } 
            else {                                 
                end--;
            }
        }
        return (int)ans;
    }
};