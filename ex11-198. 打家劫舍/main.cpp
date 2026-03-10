#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        int ans = nums[0], n = nums.size();
        if (n == 1) return ans;
        vector<int> dp(n, 0);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);
        for (int i = 2; i < n; ++i)
        {
            dp[i] = max(nums[i] + dp[i-2], dp[i-1]);
        }
        return dp[n-1];
    }
};

int main()
{
    Solution s;
    vector<int> nums = {2,7,9,3,1};
    std::cout << s.rob(nums) << std::endl;
    return 0;
}
