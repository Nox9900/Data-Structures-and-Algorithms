/*
    FIBONACCI NUMBER
    https://leetcode.com/problems/fibonacci-number/
*/

#include<bits/stdc++.h>

// recurrsion
class Solution {
    public:
        int fib(int n) {
            if(n<=1) return n;
            return fib(n-2) + fib(n-1);
        }
};

// Dynamic programming
class Solution {
    public :
        int fib(int n) {
            if(n <= 1) return n;

            int prev2 = 0;
            int prev1 = 1;

            for(int i=2; i<=n; i++) {
                int cur = prev1 + prev2;
                prev2 = prev1;
                prev1 = cur;
            }

            return prev1;

        }
};