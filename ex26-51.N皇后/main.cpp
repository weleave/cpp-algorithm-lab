#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
    unordered_set<int> sum, sub, colomn;
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> vecStr;
        string row(n, '.');
        for (int j = 0; j < n ; ++j)
        {
            row[j] = 'Q';
            vecStr.emplace_back(row);
            dfs(ans, 0, j, n, vecStr);
            row[j] = '.';
            vecStr.pop_back();
        }
        return ans;
    }

    void dfs(vector<vector<string>>& ans, int i, int j, int n, vector<string>& vecStr)
    {
        // if (!check(i, j)) return;
        if (i == n - 1) // 满足条件就添加
        {
            ans.emplace_back(vecStr);
            return;
        }

        colomn.insert(j);
        sum.insert(i+j);
        sub.insert(i-j);
        string row(n, '.');
        for (int k = 0; k < n; ++k)
        {
            row[k] = 'Q';
            vecStr.emplace_back(row);
            if (check(i+1, k))
            {
                dfs(ans, i+1, k, n, vecStr);
            }
            vecStr.pop_back();
            row[k] = '.';
        }

        colomn.erase(j);
        sum.erase(i+j);
        sub.erase(i-j);
    }

    // 判断是否重复
    bool check(int i, int j)
    {
        return (colomn.find(j) == colomn.end() &&
            sum.find(i+j) == sum.end() &&
            sub.find(i-j) == sub.end());
    }
};

int main()
{
    Solution s;
    vector<vector<string>> v = s.solveNQueens(4);
    for (vector<string> vv : v)
    {
        for (string s : vv)
        {
            cout << s << endl;
        }
        cout << "----------------" << endl;
    }
    return 0;
}
