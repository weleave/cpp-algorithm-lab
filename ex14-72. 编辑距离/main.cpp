#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    int minDistance(string word1, string word2) {
        int n = word1.size(), m = word2.size();
        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
        for (int i = 0; i <= n; ++i) dp[i][0] = i;
        for (int j = 0; j <= m; ++j) dp[0][j] = j;

        for (int i = 1; i <= n; ++i)
        {
            for (int j = 1; j <= m; ++j)
            {
                dp[i][j] = min(min(dp[i-1][j], dp[i][j-1]) + 1,
                            dp[i-1][j-1] + (word1[i-1] != word2[j-1]));
            }
        }
        printDp(dp);
        return dp[n][m];
    }

    void printDp(vector<vector<int>>& dp)
    {
        for (vector<int> v : dp)
        {
            for (int num : v)
            {
                cout << num << "\t";
            }
            cout << endl;
        }
        cout << "----------" << endl;
    }
};

int main()
{
    string word1 = "intention", word2 = "execution";
    Solution s;
    cout << s.minDistance(word1, word2) << endl;

    word1 = "logicoarchae", word2 = "psych";
    cout << s.minDistance(word1, word2) << endl;

    word1 = "zoologicoarchaeologist", word2 = "zoopsychologist";
    cout << s.minDistance(word1, word2) << endl;
    return 0;
}
