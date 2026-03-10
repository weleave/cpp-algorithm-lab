#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq;
        for (int num : nums)
        {
            pq.push(num);
        }

        for (int i = 1; i < k; ++i)
        {
            pq.pop();
        }

        return pq.top();
    }
};

int main()
{
    Solution s;
    vector<int> nums = {3,2,3,1,2,4,5,5,6};
    int k = 4;
    std::cout << s.findKthLargest(nums, k) << std::endl;
    return 0;
}
