#include <vector>
#include <unordered_map>
#include <string>

class Solution {

private:
    std::unordered_map<std::string,int> memo;

    int solve(
        std::vector<int>& nums,
        int index,
        int currentSum,
        int target
    ) {

        if (index == nums.size()) {
            return currentSum == target ? 1 : 0;
        }

        std::string key = 
            std::to_string(index) + "," + std::to_string(currentSum);
        
        if (memo.count(key)) {
            return memo[key];
        }

        int positive = solve(
            nums, index + 1,
            currentSum + nums[index], target
        );

        int negative = solve(
            nums, index + 1,
            currentSum - nums[index], target
        );

        return memo[key] = positive + negative;
    }

public:
    int findTargetSumWays(
        std::vector<int>& nums,
        int target
    ) {
        return solve(nums, 0, 0, target);
    }
};