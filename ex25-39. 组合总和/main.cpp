#include <iostream>
#include <vector>
#include <unordered_set>
#include <tuple>
using namespace std;

class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j)
                if (dfs(board, word, i, j, 0, vis)) return true;
        return false;
    }

private:
    bool dfs(vector<vector<char>>& b, const string& w, int x, int y, int k, vector<vector<bool>>& vis) {
        if (b[x][y] != w[k]) return false;
        if (k == (int)w.size() - 1) return true;

        vis[x][y] = true;
        static int dx[4]{1,-1,0,0};
        static int dy[4]{0,0,1,-1};

        for (int d = 0; d < 4; ++d) {
            int nx = x + dx[d], ny = y + dy[d];
            if (0 <= nx && nx < (int)b.size() && 0 <= ny && ny < (int)b[0].size() && !vis[nx][ny]) {
                if (dfs(b, w, nx, ny, k + 1, vis)) {
                    vis[x][y] = false;
                    return true;
                }
            }
        }
        vis[x][y] = false;
        return false;
    }
};

int main()
{
    Solution s;
    vector<vector<char>> board = {  {'A', 'B', 'C', 'E'},
                                    {'S', 'F', 'C', 'S'},
                                    {'A', 'D', 'E', 'E'}};
    cout << s.exist(board, "ABCESCF") << endl;
    return 0;
}
