#include <algorithm>
#include <functional>
#include <list>
#include <vector>

class Solution
{
public:
  int countSuffix(const std::vector<int> &nums, const std::vector<int> &target)
  {
    const auto size = nums.size();

    std::list<int> nums_sorted_on_the_go;

    for(const auto i : nums)
    {
      nums_sorted_on_the_go.push_back(i);
    }

    auto back = std::prev(nums_sorted_on_the_go.end(), 1);
    int count = 0;
    for(int i = size - 1; i > 0; i--)
    {
      back = nums_sorted_on_the_go.erase(back);
      auto it = std::lower_bound(back, nums_sorted_on_the_go.end(), nums[i], std::greater<>());
      nums_sorted_on_the_go.insert(it, nums[i]);

      bool equal = true;
      int j = 0;
      for(const auto &num : nums_sorted_on_the_go)
      {
        if(num != nums[j])
        {
          equal = false;
          break;
        }
      }

      if(equal)
        count++;

      if(i == 0)
        break;
    }

    return count;
  }
};

int main(int argc, char *argv[])
{
  Solution sol;

  const auto res_1 = sol.countSuffix({ 1, 5, 6, 4, 6 }, { 1, 5, 6, 6, 4 });
  const auto res_2 = sol.countSuffix({ 3, 1, 2 }, { 1, 3, 2 });

  return 0;
}
