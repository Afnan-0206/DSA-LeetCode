#include <cassert>
#include <cstdint>
#include <iostream>
#include <vector>
using namespace std;

#define Solution HistoricalSolution
#include "solution.cpp"
#undef Solution
#define Solution HashMapSolution
#include "solution_hashmap.cpp"
#undef Solution

template<typename Solver>
void check(Solver& solver, vector<int> nums, int target, bool exists = true) {
    const auto result = solver.twoSum(nums, target);
    if (!exists) {
        assert(result.empty());
        return;
    }
    assert(result.size() == 2);
    const auto a = result[0], b = result[1];
    assert(a >= 0 && b >= 0 && a != b);
    assert(static_cast<size_t>(a) < nums.size());
    assert(static_cast<size_t>(b) < nums.size());
    assert(static_cast<int64_t>(nums[a]) + nums[b] == target);
}

template<typename Solver>
void cases(Solver& solver) {
    check(solver, {2,7,11,15}, 9);
    check(solver, {3,2,4}, 6);
    check(solver, {3,3}, 6);
    check(solver, {-3,4,3,90}, 0);
    check(solver, {0,4,3,0}, 0);
    check(solver, {1000000000,-1000000000,2}, 0);
    check(solver, {-1000000000,-1000000000,0}, -1000000000);
    check(solver, {1,2,4}, 8, false);
    check(solver, {4,1}, 8, false);
    check(solver, {}, 0, false);
}

int main() {
    HistoricalSolution original;
    HashMapSolution optimized;
    cases(original);
    cases(optimized);
    // Outside the stated LeetCode bounds, the complement still must not overflow.
    check(optimized, {2147483647,-2147483647}, -2147483647, false);
    std::cout << "Two Sum regression cases passed\n";
}
