#include <iostream>
#include <vector>
using namespace std;

void print_vec(vector<int> nums);

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int flag = true;
        int n = nums.size(), i;
        for (i = n - 2; flag && i >=0; --i)
        {
            for (int j = n - 1; i < j; --j)
            {
                if (nums[i] < nums[j])
                {
                    swap(nums[i], nums[j]);
                    flag = false;
                    overturn(nums, i+1, n-1);
                    return;
                }
            }
        }
        overturn(nums, 0, n-1);
    }

    void overturn(vector<int>& nums, int i, int j)
    {
        while (i < j)
        {
            swap(nums[i], nums[j]);
            ++i;
            --j;
        }
    }
};

int main()
{
    vector<int> nums = {1, 2, 3, 3, 4, 5};
    Solution s;
    s.nextPermutation(nums);
    print_vec(nums);
    return 0;
}

void print_vec(vector<int> nums)
{
    for (int num : nums)
    {
        cout << num << " ";
    }
    cout << endl;
}
