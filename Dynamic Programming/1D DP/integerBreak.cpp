/*
    INTEGER BREAK
    https://leetcode.com/problems/integer-break/description/
*/

#include<bits/stdc++.h>

class Solution{
    public :
        int integerBreak(int n) {
            std::vector<int> dp(n+1, 0);
            dp[2] = 1;

            for(int j=3; j<=n; j++){
                for(int i=1; i<j; i++) 
                    dp[j] = std::max(dp[j], i*std::max(j-i, dp[j-i]));
            }
            return dp[n];
        }
};