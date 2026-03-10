#include <iostream>
#include <unordered_map>
#include <stack>
using namespace std;

class Solution {
    unordered_map<char, char> map;
public:
    bool isValid(string s) {
        map[')'] = '(';
        map['}'] = '{';
        map[']'] = '[';
        stack<char> st;
        for (char ch : s)
        {
            if (st.empty() || st.top() != map[ch])
            {
                st.push(ch);
            }
            else
            {
                st.pop();
            }
        }
        return st.empty();
    }
};

int main()
{
    Solution s;
    string str = "([])";

    std::cout << s.isValid(str) << std::endl;
    return 0;
}
