#include <vector>
#include <numeric>
#include <cstdlib>

class Solution {

public:

    int findTargetSumWays(
        std::vector<int>& nums,
        int target
    ) {

        int sum = std::accumulate(
            nums.begin(), nums.end(), 0
        );

        if (std::abs(target) > sum) {
            return 0;
        }

        int offset = sum;

        std::vector<std::vector<int>> dp(
            nums.size() + 1,
            std::vector<int>(2 * sum + 1, 0)
        );

        dp[0][offset] = 1;

        for (int i = 0; i < nums.size(); i++) {

            for (int j = 0; j <= 2 * sum; j++) {

                if (dp[i][j] > 0) {

                    int positive = j + nums[i];
                    int negative = j - nums[i];

                    dp[i + 1][positive] += dp[i][j];
                    dp[i + 1][negative] += dp[i][j];

                }
            }
        }

        return dp[nums.size()][target + offset];
    }
};