
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefixNum(n + 1, 0);
        vector<long long> suffixCost(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefixNum[i + 1] = prefixNum[i] + nums[i];
        }

        for (int i = n - 1; i >= 0; i--) {
            suffixCost[i] = suffixCost[i + 1] + cost[i];
        }

        const long long INF = LLONG_MAX / 2;
        vector<long long> dp(n + 1, INF);

        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {
            long long sumCost = 0;

            for (int j = i; j < n; j++) {
                sumCost += cost[j];

                long long current =
                    (prefixNum[j + 1] + k) * sumCost
                    + dp[j + 1]
                    + k * suffixCost[j + 1];

                dp[i] = min(dp[i], current);
            }
        }

        return dp[0];
    }
};
