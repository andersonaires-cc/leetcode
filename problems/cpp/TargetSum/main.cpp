#include <iostream>
#include <vector>
#include "Solution.cpp" 

int main() {
    Solution sol;

    // Caso de teste 1 (Esperado: true)
    std::vector<int> nums1 = {1,1,1,1,1};
    int target = 3;
    int res1 = sol.findTargetSumWays(nums1,target);
    std::cout  << res1 << std::endl;

    return 0;
}
