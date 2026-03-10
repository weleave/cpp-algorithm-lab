#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans;
        ans.resize(temperatures.size());
        stack<int> st;   // 存index

        int n = temperatures.size();
        for (int i = 0; i < n; ++i)
        {
            while (!st.empty() && temperatures[i] > temperatures[st.top()])
            {
                int index = st.top();
                st.pop();
                ans[index] = i - index;
            }
            st.push(i);
        }
        return ans;
    }
};

int main()
{
    vector<int> temperatures = {73,74,75,71,69,72,76,73};
    Solution s;
    vector<int> v = s.dailyTemperatures(temperatures);
    for (int num : v)
    {
        cout << num << " ";
    }
    return 0;
}
