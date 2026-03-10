#include <iostream>
#include <vector>
#include <algorithm>

#include "../../../../usr/include/stdint.h"
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.begin(), coins.end());   // 排序从小到大
        int n = coins.size();
        vector<int> v(amount + 1, amount + 1);
        v[0] = 0;
        for (int i = 1; i <= amount; ++i)
        {
            int vi = v[i];
            for (int j = 0; j < n && coins[j] <= i; ++j)
            {
                vi = min(vi, v[i - coins[j]] + 1);
            }
            v[i] = vi;
        }
        return v[amount] == amount + 1? -1: v[amount];
    }
};

int main()
{
    Solution s;
    vector<int> coins = {1, 2, 5};
    int amount = 11;
    cout << s.coinChange(coins, amount) << endl;

    coins = {474,83,404,3};
    amount = 264;
    cout << s.coinChange(coins, amount) << endl;
    return 0;
}
