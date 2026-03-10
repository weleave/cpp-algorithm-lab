#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<int> vt;  // 用于装当前的最小值和最小值的索引
        int ans = 0, n = heights.size();
        for (int i = 0; i <= n; ++i)
        {
            int cur = (i == n? 0: heights[i]);  // 设置一个哨兵清理所有内容

            while (!vt.empty() && cur < heights[vt.back()])
            {
                int height = heights[vt.back()];
                vt.pop_back();
                int left = vt.empty()? -1: vt.back();
                int width = i - left - 1;
                ans = max(ans, height * width);
            }

            vt.push_back(i);
        }
        return ans;
    }
};

int main()
{
    Solution s;
    vector<int> heights = {6,4,2,0,3,2,0,3,1,4,5,3,2,7,5,3,0,1,2,1,3,4,6,8,1,3};
    cout << s.largestRectangleArea(heights) << endl;
    return 0;
}
