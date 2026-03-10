#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<string>> v;
    vector<string> ans;
    int index;
    vector<string> letterCombinations(string digits) {
        int n = digits.size();
        unordered_map<char, vector<string>> map = {
            {'2', {"a", "b", "c"}},
            {'3', {"d", "e", "f"}},
            {'4', {"g", "h", "i"}},
            {'5', {"j", "k", "l"}},
            {'6', {"m", "n", "o"}},
            {'7', {"p", "q", "r", "s"}},
            {'8', {"t", "u", "v"}},
            {'9', {"w", "x", "y", "z"}},
        };
        v.reserve(n);
        for (char ch : digits)
        {
            v.emplace_back(map[ch]);
        }
        permutation(0, n, "");
        return ans;
    }

    void permutation(int k, int length, string currStr)
    {
        if (k == length)
        {
            ans.emplace_back(currStr);
            return;
        }
        for (int j = 0; j < v[k].size(); ++j)
        {
            permutation(k+1, length, currStr+v[k][j]);
        }
    }
};

int main()
{
    Solution s;
    vector<string> v = s.letterCombinations("77");
    for (string s : v)
    {
        cout << s << endl;
    }
    return 0;
}
