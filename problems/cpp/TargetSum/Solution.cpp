#include <vector>

class Solution {

private:
    int backtrack(
        std::vector<int>& nums,
        int index,
        int currentSum,
        int target
    ) {

        if (index == nums.size()) {
            return currentSum == target ? 1 : 0;
        }

        int positive = backtrack(
            nums, index + 1,
            currentSum + nums[index], target
        );

        int negative = backtrack(
            nums, index + 1,
            currentSum - nums[index], target
        );

        return positive + negative;
    }

public:
    int findTargetSumWays(
        std::vector<int>& nums,
        int target
    ) {
        return backtrack(nums, 0, 0, target);
    }
};