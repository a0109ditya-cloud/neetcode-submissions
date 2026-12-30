class Solution {
public:
    long long house(vector<int>& nums, int n, vector<int>& dp){
        if(n == 0){
            return 0;
        }

        if(n < 0){
            return 0;
        }

        dp[0] = 0;
        dp[1] = nums[0];

        for(int i=1;i<n;i++){
            int val = nums[i];
            dp[i+1] = max(dp[i], dp[i-1] + val);
        }
        return dp[n];

        
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1);

        int ans = house(nums, n, dp);

        return ans;
    }
};
