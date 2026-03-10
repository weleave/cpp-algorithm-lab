#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int i = 0, maxLen = 0, n = s.size();
        vector<int> dp(n, 0);
        dp[0] = 1;
        while (i <= maxLen)
        {
            if (dp[i] == 0)
            {
                ++i;
                continue;
            }
            for (string& word : wordDict)
            {
                int j = 0, wdSize = word.size(), ii = i;
                if (ii + wdSize > n) continue;

                while (j < wdSize && s[ii] == word[j])
                {
                    ++ii;
                    ++j;
                }

                if (j == wdSize)
                {
                    if (i + wdSize >= n) return true;
                    dp[i + wdSize] = 1;
                    maxLen = max(maxLen, i + wdSize);
                }
            }
            ++i;
        }
        return false;
    }
};

int main()
{
    Solution s;
    string str = "applepenapple";
    vector<string> wordDict = {"apple", "pen"};
    std::cout << s.wordBreak(str, wordDict) << std::endl;
    return 0;
}
