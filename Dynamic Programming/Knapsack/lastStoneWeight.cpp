/*
    LAST STONE WEIGHT II
    https://leetcode.com/problems/last-stone-weight-ii/
*/

#include<bits/stdc++.h>

class Solution {
    public :
        int lastStoneWeightII(std::vector<int>& stones) {
            int totalSum = 0;
            for(int s : stones) totalSum += s;
            int target = totalSum / 2;


            std::vector<bool> dp(target+1, false);
            dp[0] = true;

            for(int stone : stones) {
                for(int j = target; j >= stone; j-- )
                    dp[j] = dp[j] || dp[j - stone];
            }

            for(int j = target; j>=0; j--) {
                if(dp[j]) return totalSum - 2 * j;
            }

            return totalSum;
        }
};