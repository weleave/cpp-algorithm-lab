#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char, int> map, map2;
        for (char ch : s)   // 计数
        {
            map[ch]++;
        }

        int count = 0, k = 0;
        vector<int> ans;
        for (char ch : s)
        {
            if (map2.find(ch) == map.end())
            {
                count++;
            }
            map2[ch]++;
            if (map2[ch] == map[ch])
            {
                count--;
            }
            ++k;
            if (count == 0)
            {
                ans.push_back(k);
                k = 0;
            }
        }
        return ans;
    }
};
int main()
{
    Solution s;
    string ss = "ababcbacadefegdehijhklij";
    vector<int> v = s.partitionLabels(ss);
    for (int num : v)
    {
        cout << num << endl;
    }
    return 0;
}
