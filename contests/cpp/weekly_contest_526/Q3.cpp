#include <algorithm>
#include <climits>
#include <vector>

class Solution
{
public:
  int minOperations(std::vector<int> &nums, std::vector<int> &locked, const int &k)
  {
    const size_t size = nums.size();

    int min = nums[0];
    int swaps = 0, unlocks = 0;
    for(size_t idx = 1; idx < size; idx++)
    {
      if(nums[idx - 1] <= nums[idx])
      {
        min = std::min(min, nums[idx]);
        continue;
      }

      if(nums[idx] < min) // we have to back to hell
      {
        if(locked[nums[idx] - 1])
        {
          unlocks++;
          locked[nums[idx] - 1] = 0;
        }

        for(int i = nums[idx] - 1; i <= idx; i++)
        {
          if(locked[i])
          {
            unlocks++;
            locked[idx] = 0;
          }
          nums[i] = i + 1;
        }
      }

      min = std::min(min, nums[idx]);

      if(locked[idx - 1])
      {
        unlocks++;
        locked[idx] = 0;
      }

      if(locked[idx])
      {
        unlocks++;
        locked[idx] = 0;
      }

      if(unlocks > k)
        return -1;

      swaps++;
      std::swap(nums[idx - 1], nums[idx]);
    }

    return swaps + unlocks;
  }
};

int main(int argc, char *argv[])
{
  Solution sol;

  {
    std::vector<int> nums = { 2, 1, 3, 4 };
    std::vector<int> locks = { 0, 1, 0, 1 };
    const int k = 1;
    const auto res = sol.minOperations(nums, locks, k);
    const auto p = k;
  }

  {
    std::vector<int> nums = { 3, 1, 2 };
    std::vector<int> locks = { 1, 0, 1 };
    const int k = 2;
    const auto res = sol.minOperations(nums, locks, k);
    const auto p = k;
  }

  {
    std::vector<int> nums = { 2, 3, 1 };
    std::vector<int> locks = { 1, 0, 0 };
    const int k = 0;
    const auto res = sol.minOperations(nums, locks, k);
    const auto p = k;
  }

  return 0;
}
