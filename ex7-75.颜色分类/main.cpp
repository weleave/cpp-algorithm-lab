#include <iostream>
#include <vector>
using namespace std;
void print_vec(vector<int> v);

class Solution {
public:
    // 0、1、2,排序
    void sortColors(vector<int>& nums) {
        int n = nums.size(), i = 0, j = n - 1, k = 0;
        while (k <= j)
        {
            if (nums[k] == 0)
            {
                swap(nums[k++], nums[i++]);
            }
            else if (nums[k] == 2)
            {
                swap(nums[k], nums[j--]);
            }
            else
            {
                ++k;
            }
        }
    }
};

int main()
{
    Solution s;
    vector<int> nums = {2,0,2,1,1,0};
    s.sortColors(nums);
    print_vec(nums);
    return 0;
}


void print_vec(vector<int> v)
{
    for (int num : v)
        cout << num << " ";
    cout << endl;
}
