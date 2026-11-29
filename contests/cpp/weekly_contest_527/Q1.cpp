#include <string>
#include <vector>

class Solution
{
public:
  std::vector<std::vector<std::string>> findMismatchedSegments(const std::string &s1, const std::string &s2)
  {
    std::vector<std::vector<std::string>> res;

    const auto size = s1.size();

    std::string s1_sub, s2_sub;
    for(size_t i = 0; i < size; i++)
    {
      if(s1[i] == s2[i])
        continue;

      for(; i < size && s1[i] != s2[i]; i++)
      {
        s1_sub.push_back(s1[i]);
        s2_sub.push_back(s2[i]);
      }

      res.push_back({ s1_sub, s2_sub });

      s1_sub.clear();
      s2_sub.clear();
    }

    return res;
  }
};
