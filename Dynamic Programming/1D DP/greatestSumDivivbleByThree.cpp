/*
    GREATEST SUM DIVISIBLE BY THREE
    https://leetcode.com/problems/greatest-sum-divisible-by-three/description/
*/

#include<bits/stdc++.h>

class Solution{
    public:
        int maxSumDivThree(std::vector<int>& nums) {
            std::vector<long> dp = {0, LONG_MIN, LONG_MIN};

            for(int num : nums) {
                std::vector<long> temp = dp;
                int r = num % 3;
                for(int i=0; i<3; i++){
                    int rem = (i+r) % 3;
                    dp[rem] = std::max(dp[rem], temp[i]+num);
                }
            }
            return (int)dp[0];
        }
};