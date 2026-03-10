#include <iostream>
#include <stack>
using namespace std;

class Solution {
public:
    string decodeString(string s) {
        string re;
        int num = 0, n = s.size();
        for (int i = 0; i < n; ++i)
        {
            if ('0' <= s[i] && s[i] <= '9')
            {
                num = num * 10 + s[i] - '0';
            }
            else if (s[i] == '[')
            {
                int j = i + 1, k = 0;
                stack<char> st;
                st.push('[');

                while (!st.empty())
                {
                    if (s[j] == '[')
                    {
                        st.push('[');
                    }
                    else if (s[j] == ']')
                    {
                        st.pop();
                    }
                    j++;
                    k++;
                }
                re += repeat(decodeString(s.substr(i+1, k-1)), num);
                num = 0;
                i = j - 1;
            }
            else
            {
                re += s[i];
            }
        }
        return re;
    }

    string repeat(const std::string& a, int num) {
        if (num <= 0 || a.empty()) return {};

        string b;
        b.reserve(a.size() * static_cast<size_t>(num));
        for (int i = 0; i < num; ++i) {
            b.append(a); // 或 b += a; 但 append 更直观
        }
        return b;
    }
};

int main()
{
    Solution s;
    string str = "2[abc]3[cd]ef";
    // std::cout << s.decodeString(str) << std::endl;
    //
    // str = "3[2[1[a]b]c]";
    // std::cout << s.decodeString(str) << std::endl;

    str = "3[a2[c]b]aa";
    std::cout << s.decodeString(str) << std::endl;

    str = "a2[c]b";
    std::cout << s.decodeString(str) << std::endl;
    return 0;
}
