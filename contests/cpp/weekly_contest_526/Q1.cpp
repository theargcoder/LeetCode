#include <array>
#include <climits>
#include <string>
#include <vector>

class Solution
{
public:
  int minMergedInteger(std::vector<int> &nums)
  {
    const size_t size = nums.size();

    long min = INT_MAX;

    size_t counter = 0;
    for(size_t i = 1; i < size; i += 2)
    {
      min = std::min(min, std::stol(std::to_string(nums[i - 1]) + std::to_string(nums[i])));
    }

    return static_cast<int>(min);
  }
};
