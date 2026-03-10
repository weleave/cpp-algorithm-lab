#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size(), maxNum = 0;
        vector<int> maxV(nums.begin(), nums.end());
        vector<int> minV(nums.begin(), nums.end());
        for (int i = 1; i < n; ++i)
        {
            int ni = nums[i];
            maxV[i] = sMax(maxV[i-1] * ni, ni, minV[i-1] * ni);
            minV[i] = sMin(minV[i-1] * ni, ni, maxV[i-1] * ni);
            maxNum = max(maxNum, maxV[i]);
        }
        return maxNum;
    }

    int sMax(int a, int b, int c)
    {
        return max(a, max(b, c));
    }

    int sMin(int a, int b, int c)
    {
        return min(a, min(b, c));
    }
};

int main()
{
    Solution s;
    vector<int> nums = {1, -2, 3, -4, 5, -6, 7};
    cout << s.maxProduct(nums) << endl;

    nums = {2,-5,-2,-4,3};
    cout << s.maxProduct(nums) << endl;
    return 0;
}
