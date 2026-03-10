#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int lt = 0, rt = n - 1, mid;
        while (lt <= rt)
        {
            mid = (lt + rt) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < target)
            {
                lt = mid + 1;
            }
            else
            {
                rt = mid - 1;
            }
        }
        return lt;
    }
};


int main()
{
    vector<int> nums = {1, 3, 5, 6};
    int target = 7;
    Solution s;
    cout << s.searchInsert(nums, target) << endl;
    return 0;
}
