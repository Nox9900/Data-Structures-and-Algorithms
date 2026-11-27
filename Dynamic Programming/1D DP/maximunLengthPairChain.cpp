/*
    MAXIMUM LENGTH OF PAIR CHAIN
    https://leetcode.com/problems/maximum-length-of-pair-chain/description/
*/

#include<bits/stdc++.h>

class Solution {
    public : 
        int findLongestChain(std::vector<std::vector<int>>& pairs) {
            std::sort(pairs.begin(), pairs.end());

            int n = pairs.size();
            std::vector<int> dp(n, 1);

            for(int i=1; i<n; i++) {
                for(int j=0; j<i; j++) {
                    if(pairs[j][1] < pairs[i][0])
                        dp[i] = std::max(dp[i], dp[j]+1);
                }
            }

            return *max_element(dp.begin(), dp.end());
        }
};