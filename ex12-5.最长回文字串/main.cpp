#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size(), i = 0, st = 0, maxLength = 1;
        while (i + maxLength < n)
        {
            for (int j = n - 1; j - i >= maxLength; --j)
            {
                if (check(s, i, j))
                {
                    if (j - i + 1 > maxLength)
                    {
                        maxLength = j - i + 1;
                        st = i;
                    }
                    break;
                }
            }
            ++i;
        }
        return s.substr(st, maxLength);
    }

    bool check(string& s, int st, int ed)
    {
        while (st < ed)
        {
            if (s[st] != s[ed]) return false;
            ++st;
            --ed;
        }
        return true;
    }
};

int main()
{
    Solution s;
    string st = "babad";

    st = "cbbd";
    cout << s.longestPalindrome(st) << endl;
    return 0;
}
