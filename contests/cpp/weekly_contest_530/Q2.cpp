#include <cstdint>
#include <vector>

class Solution
{
public:
  int countValidStrings(const int &n, const int &k)
  {
    constexpr int64_t MAGIC_MOD = 1e9 + 7;
    int64_t count = 1;

    std::vector<int> counts(n + k, 26);

    for(int i = 0; i < n; i++)
    {
      count = (count * counts[i]) % MAGIC_MOD;
      counts[i + k]--;
    }

    return static_cast<int>(count);
  }
};
