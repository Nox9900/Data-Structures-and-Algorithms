#include<bits/stdc++.h>
using namespace std;

/*
    UNIQUE PATH PROBLEM
    https://leetcode.cn/problems/unique-paths/description/

*/

class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> dp(n+1, 1);
        for(int i=0; i<m; i++) {
            for(int j=0; j<n; j++) {
                dp[j] = dp[j] + dp[j-1];
            }
        }
        return dp[n-1];
    }
};