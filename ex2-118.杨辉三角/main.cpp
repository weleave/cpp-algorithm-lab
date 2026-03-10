#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        vector<int> v = {1}, vv;
        ans.emplace_back(v);
        for (int i = 1; i < numRows; ++i)
        {
            vv = v;
            for (int j = 1; j < v.size(); ++j)
            {
                v[j] += vv[j-1];
            }
            v.emplace_back(1);
            ans.emplace_back(v);
        }
        return ans;
    }
};

int main()
{
    Solution s;
    vector<vector<int>> ans = s.generate(6);
    for (vector<int> v : ans)
    {
        for (int num : v)
        {
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}
