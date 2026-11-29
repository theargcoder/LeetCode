#include <cstdint>
#include <unordered_map>
#include <vector>

class Solution
{
public:
  long long maxRevenue(const std::vector<int> &positions, const std::vector<int> &revenue, const int &gap, const int &boost)
  {
    const auto size = positions.size();

    struct state
    {
      int cumm;
      int pos;
    };

    std::vector<state> stack;

    stack.push_back({ .cumm = revenue[0], .pos = positions[0] });
    for(size_t i = 1; i < size; i++)
    {
      if(positions[i] - stack.back().pos < gap) // may have to unwind
      {
        if(revenue[i - 1] >)
      }
    }
  }
};
