#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int i = 0, j = n - 1, mid, lt, rt, k = 0;
        while (i <= j)
        {
            if (nums[i] <= nums[j])
            {
                k = i;
                break;
            }
            mid = (i + j) / 2;
            if (nums[mid] < nums[j])
            {
                j = mid;
            }
            else
            {
                i = mid + 1;
            }
        }
        // j才是位置最低点
        k = j;

        if (k != 0)
        {
            if (target < nums[0])
            {
                lt = k, rt = n - 1;
            }
            else
            {
                lt = 0, rt = k - 1;
            }
        }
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
        return -1;
    }
};

int main()
{
    vector<int> matrix = {4,5,6,7,0,1,2};
    int target = 0;
    Solution s;
    // std::cout << s.search(matrix, target) << std::endl;

    matrix = {5, 1, 3};
    target = 5;
    std::cout << s.search(matrix, target) << std::endl;
    return 0;
}
