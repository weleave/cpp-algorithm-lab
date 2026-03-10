#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size(), n2 = nums2.size(), sum = n1 + n2;
        if (n1 > n2) { return findMedianSortedArrays(nums2, nums1); }

        int left = 0, right = n1, half = (n1 + n2 + 1) / 2;
        while(left <= right)
        {
            int i = (left + right) / 2;     // nums1 左半部分个数
            int j = half - i;               // nums2 左半部分个数
            int nums1LtMax = (i == 0)? INT_MIN: nums1[i - 1];
            int nums1RtMin = (i == n1)? INT_MAX: nums1[i];
            int nums2LtMax = (j == 0)? INT_MIN: nums2[j - 1];
            int nums2RtMin = (j == n2)? INT_MAX: nums2[j];

            if (nums1LtMax <= nums2RtMin && nums2LtMax <= nums1RtMin)
            {
                if (sum % 2 == 1){ return max(nums1LtMax, nums2LtMax); }
                return (max(nums1LtMax, nums2LtMax) + min(nums1RtMin, nums2RtMin)) * 0.5;
            }
            else if (nums1LtMax > nums2RtMin)
            {
                right = i - 1;
            }
            else
            {
                left = i + 1;
            }
        }
        return 0.0;
    }
};

int main()
{
    Solution s;
    vector<int> v1 = {1,2,3};
    vector<int> v2 = {3,4};
    std::cout << s.findMedianSortedArrays(v1, v2) << std::endl;
    return 0;
}
