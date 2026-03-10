#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return false;
        // sort(nums.begin(), nums.end());
        int sum = 0, numMax = 0;
        for (int num : nums)
        {
            numMax = max(numMax, num);
            sum += num;
        }
        int target = sum / 2;
        if ((sum & 1) == 1 || numMax > target) return false;

        vector<bool> dp(n, false);
        dp[0] = true;

        for (int i = 0; i < n; ++i)
        {
            int num = nums[i];
            for (int j = target; j >= num; --j)
            {
                dp[j] = dp[j] || dp[j - num];
            }
        }
        return dp[target];
    }
};


int main()
{
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
