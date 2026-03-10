#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int i = 0, j = 0;
        while (i < m && j < n)
        {
            if (matrix[i][j] == target) return true;
            if (i + 1 < m && matrix[i+1][j] <= target)
            {
                ++i;
            }
            else if(j + 1 < n && matrix[i][j+1] <= target)
            {
                ++j;
            }
            else
            {
                return false;
            }
        }
        return false;
    }
};

int main()
{
    vector<vector<int>> matrix = {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    int target = 3;
    Solution s;
    std::cout << s.searchMatrix(matrix, target) << std::endl;
    return 0;
}
