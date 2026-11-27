/*
    ONES AND ZEROES
    https://leetcode.com/problems/ones-and-zeroes/description/
*/

#include<bits/stdc++.h>

class Solution {
    public:
        int findMaxForm(std::vector<std::string>& strs, int m, int n) {
            std::vector<std::vector<int>> dp(m+1, std::vector<int>(n+1, 0));

            for(const std::string& s : strs) {
                int z = 0, o=0;
                for(char c : s) {
                    if(c == '0') z++;
                    else o++;
                }

                for(int i=m; i>=z; i--) {
                    for(int j =n; j>=0; j--) {
                        dp[i][j] = std::max(dp[i][j], dp[i-z][j-o] + 1);
                    }
                }
            }
            return dp[m][n];

        }
};