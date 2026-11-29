#include <cmath>
#include <cstdint>
#include <numeric>

class Solution
{
private:
  int64_t get_smallest_factor(const int64_t n)
  {
    if(n <= 1)
      return n;
    if(n % 2 == 0)
      return 2;
    if(n % 3 == 0)
      return 3;

    const int64_t limit = std::sqrt(n);
    for(int64_t i = 5; i <= limit; i += 6)
    {
      if(n % i == 0)
        return i;
      if(n % (i + 2) == 0)
        return n / (i + 2);
    }

    return n; // prime
  }

public:
  long long minimumMaxValue(const int &n, const int &index, const int &value)
  {
    const auto smallest_factor = get_smallest_factor(value);

    if(value == 1 || smallest_factor == value && index > 0) // any prime number where index > 0 will never satisfy the (gcd(0, 1), gcd(1, 2) ...) condition
    {
      return -1;
    }

    if(index && static_cast<double>(value) / index <= 2.0) // started @ 0 thats illegal
    {
      return -1;
    }

    int64_t left = value;

    for(int jump = index + 1; jump < n; jump++)
    {
      if(left & 0b01)
      {
        int64_t gcd = std::gcd(left, left + smallest_factor);
        if(gcd <= 1)
        {
          return -1;
        }
        left += smallest_factor;
      }
      else // even
      {
        return left + ((n - jump) * 2);
      }
    }

    return left;
  }
};
