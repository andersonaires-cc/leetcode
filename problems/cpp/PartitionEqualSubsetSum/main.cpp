#include <iostream>
#include <vector>
#include "Solution.cpp" 

int main() {
    Solution sol;

    // Caso de teste 1 (Esperado: true)
    std::vector<int> nums1 = {1, 5, 11, 5};
    bool res1 = sol.canPartition(nums1);
    std::cout << "Teste 1: " << std::boolalpha << res1 << std::endl;

    // Caso de teste 2 (Esperado: false)
    std::vector<int> nums2 = {1, 2, 3, 5};
    bool res2 = sol.canPartition(nums2);
    std::cout << "Teste 2: " << std::boolalpha << res2 << std::endl;

    return 0;
}
