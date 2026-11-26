#include<bits/stdc++.h>

/*
    LONGUEST COMMON SUBSEQUENCE
    https://leetcode.com/problems/longest-common-subsequence/submissions/

*/


class Solution {
public:
    int longestCommonSubsequence(std::string text1, std::string text2) {
       int m = text1.size(), n = text2.size();
       std::vector<int> prev(n+1, 0), curr(n+1, 0);

       for(int i=1; i<=m; i++) {
            for(int j = 1; j<=n ; j++) {
                if(text1[i-1] == text2[j-1])
                    curr[j] = 1 + prev[j-1];
                else
                    curr[j] = std::max(prev[j], curr[j-1]);
            }
            swap(prev, curr);
            fill(curr.begin(), curr.end(), 0);
       }

       return prev[n];
    }
};

