#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int i = 0, j = n - 1, mid;
        while (i <= j)
        {
            mid = (i + j) / 2;
            if (nums[mid] == target)    // find ft and ed
            {
                return findFtEd(nums, i, j, target);
            }
            if(nums[mid] < target)
            {
                i = mid + 1;
            }
            else
            {
                j = mid - 1;
            }
        }

        return vector<int>{-1, -1};
    }

    vector<int> findFtEd(vector<int>& nums, int lt, int rt, int target)
    {
        int i = lt, j = rt, mid;
        while (i <= j)
        {
            mid = (i + j) / 2;
            if (nums[mid] < target)
            {
                i = mid + 1;
            }
            else
            {
                j = mid - 1;
            }
        }
        int ft = i;

        i = lt, j = rt;
        while (i <= j)
        {
            mid = (i + j) / 2;
            if (nums[mid] <= target)
            {
                i = mid + 1;
            }
            else
            {
                j = mid - 1;
            }
        }
        return vector<int>{ft, j};
    }
};

int main()
{
    vector<int> matrix = {5, 7, 7, 8, 8, 10};
    int target = 8;
    Solution s;
    std::cout << s.searchRange(matrix, target)[0] << " "
    << s.searchRange(matrix, target)[1] << std::endl;
    return 0;
}
