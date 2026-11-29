#include <algorithm>
#include <charconv>
#include <ranges>
#include <vector>

class Solution
{
public:
  int findMirrorException(std::vector<int> &nums)
  {
    std::ranges::sort(nums);

    int reversed_number;
    char buff[10];
    for(const auto &number : nums)
    {
      const auto [ptr, errc] = std::to_chars(&buff[0], &buff[9], number);
      std::reverse(&buff[0], ptr);
      std::from_chars(&buff[0], ptr, reversed_number);
      if(!std::ranges::binary_search(nums, reversed_number))
      {
        return number;
      }
    }

    return -1;
  }
};
