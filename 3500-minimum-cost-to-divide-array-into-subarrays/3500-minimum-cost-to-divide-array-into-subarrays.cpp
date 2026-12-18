class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> preNums(n + 1, 0);
        vector<long long> preCost(n + 1, 0);

        for (int i = 0; i < n; i++) {
            preNums[i + 1] = preNums[i] + nums[i];
            preCost[i + 1] = preCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, 0);

        for (int idx = n - 1; idx >= 0; idx--) {

            long long ans = LLONG_MAX;

            for (int j = idx; j < n; j++) {

                long long currCost =
                    preNums[j + 1] * (preCost[j + 1] - preCost[idx])
                    + 1LL * k * (preCost[n] - preCost[idx]);

                ans = min(ans, currCost + dp[j + 1]);
            }

            dp[idx] = ans;
        }

        return dp[0];
    }
};