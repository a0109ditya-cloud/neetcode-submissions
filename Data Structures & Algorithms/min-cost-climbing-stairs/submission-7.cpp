class Solution {
public:
    long long solve(vector<int>& cost, int n, vector<long long>& dp){
        if(n == 1){
            return cost[1];
        }
        if(n == 0){
            return cost[0];
        }

        if(dp[n] != -1){
            return dp[n];
        }

        dp[n] = cost[n] + min(solve(cost, n-1, dp), solve(cost, n-2, dp));
        return dp[n];
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<long long> dp(n+1, -1);

        int ans = min(solve(cost, n-1, dp), solve(cost, n-2, dp));

        return ans;
    }
};
