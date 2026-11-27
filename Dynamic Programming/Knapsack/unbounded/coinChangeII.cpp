
/*
    COIN CHANGE II 
    https://leetcode.com/problems/coin-change-ii/
*/

#include<bits/stdc++.h>

class Solution {
    public :
        int change(std::vector<int>& coins, int amount) {
            std::vector<int> dp(amount+1, 0);
            dp[0] = 1;
            for(int coin:coins) {
                for(int i =coin; i<=amount; i++)
                    dp[i] += dp[i - coin];
            }
            return dp[amount];
        }
};