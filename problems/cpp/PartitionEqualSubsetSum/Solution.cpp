
#include <vector>
#include <numeric>

class Solution {
private:

    bool dfs(
        int i,
        int sum1,
        int target,
        std::vector<int>& nums,
        std::vector<std::vector<int>>& memo
    ) {

        
        if (sum1 == target) {
            return true;
        }

        
        if (sum1 > target || i == nums.size()) {
            return false;
        }

        
        if (memo[i][sum1] != -1) {
            return memo[i][sum1];
        }

        
        bool esq = dfs(
            i + 1,
            sum1 + nums[i],
            target,
            nums,
            memo
        );

        
        bool dir = dfs(
            i + 1,
            sum1,
            target,
            nums,
            memo
        );

        
        memo[i][sum1] = esq || dir;

        return memo[i][sum1];
    }

public:

    bool canPartition(std::vector<int>& nums) {

        int total = std::accumulate(
            nums.begin(),
            nums.end(),
            0
        );

        if (total % 2 != 0) {
            return false;
        }

        int target = total / 2;

        std::vector<std::vector<int>> memo(
            nums.size(),
            std::vector<int>(target + 1, -1)
        );

        return dfs(0, 0, target, nums, memo);
    }
};
