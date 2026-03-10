#include <iostream>
#include <vector>
#include <string>
using namespace std;


// class Solution {
// public:
//     int longestCommonSubsequence(string text1, string text2) {
//         int m = text1.size(), n = text2.size();
//         vector<vector<int>> ans(m+1, vector<int>(n+1, 0));
//         for (int i = 1; i <= m; ++i)
//         {
//             for (int j = 1; j <= n; ++j)
//             {
//                 if (text1[i-1] == text2[j-1])
//                 {
//                     ans[i][j] = ans[i-1][j-1] + 1;
//                 }
//                 else
//                 {
//                     ans[i][j] = max(ans[i-1][j], ans[i][j-1]);
//                 }
//             }
//         }
//         return ans[m][n];
//     }
// };
class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size(), n = text2.size();
        if (m < n) return longestCommonSubsequence(text2, text1);
        vector<int> ans(m+1, 0);
        for (int i = 1; i <= m; ++i)
        {
            for (int j = 1; j <= n; ++j)
            {
                if (text1[i-1] == text2[j-1])
                {
                    ans[i] = max(ans[i], ans[i-1] + 1);
                }
                else
                {
                    ans[i] = max(ans[i-1], ans[i]);
                }
            }
        }
        return ans[m];
    }
};


int main()
{
    Solution s;
    string text1 = "abcde", text2 = "ace";
    cout << s.longestCommonSubsequence(text1, text2) << endl;
    return 0;
}
