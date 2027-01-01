#include <cstdint>
#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<std::int64_t, int> seen;
        seen.reserve(nums.size());
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            const auto complement = static_cast<std::int64_t>(target) - nums[i];
            const auto found = seen.find(complement);
            if (found != seen.end()) {
                return {found->second, i};
            }
            // Search before inserting: an index can never match itself.
            seen.emplace(nums[i], i);
        }
        return {};
    }
};
