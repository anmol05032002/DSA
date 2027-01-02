class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int mini = INT_MAX;
        int maxi = INT_MIN;

        int n = nums.size();

        // for(int i =0; i<n; i++){
        //     if(nums[i]>maxi){
        //         maxi = nums[i];
        //     }
        //     if(nums[i]<mini){
        //         mini = nums[i];
        //     }
        // }
        // return mini + maxi;
        sort(nums.begin(),nums.end());

        int i = 0;
        int j = n-1;

        while(i<j){
            int sum = nums[i] + nums[j];
            maxi = max(maxi,sum);
            i++;
            j--;
        }

        return maxi;
    }
};