#include <iostream>
#include <vector>
using namespace std;

class Solution {
    int ans{0};
public:
    int rob(vector<int>& nums) {

    }

    void dfs(int k, int n, vector<int>& nums, int sum)
    {
        ans = max(ans, sum + nums[k]);

        dfs(k+1, n)
    }
};

int main()
{
    vector<int> nums = {2,7,9,3,1};
    Solution s;
    std::cout << s.rob(nums) << std::endl;
    return 0;
}
