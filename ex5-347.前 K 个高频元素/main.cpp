#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

void print_vec(vector<int> v)
{
    for (int num : v)
        cout << num << " ";
    cout << endl;
}

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        ans.reserve(k);
        unordered_map<int, int> map;
        int n = nums.size();
        map.reserve(n);
        for (int num : nums)
        {
            ++map[num];
        }

        vector<int> arr;
        arr.reserve(map.size());
        for (auto dir : map)
        {
            arr.emplace_back(dir.second);
        }
        sort(arr.begin(), arr.end());

        print_vec(arr);
        int num = arr[arr.size() - k];
        for (auto dir : map)
        {
            if (dir.second >= num)
            {
                ans.emplace_back(dir.first);
            }
        }
        return ans;
    }
};

int main()
{
    vector<int> nums = {1,2,1,2,1,2,3,1,3,2};
    int k = 2;
    Solution s;
    vector<int> ans =  s.topKFrequent(nums, k);
    print_vec(ans);
    cout << endl;
    return 0;
}


