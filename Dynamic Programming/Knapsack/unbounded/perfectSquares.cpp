


#include<bits/stdc++.h>

/*
    PERFECT SQUARES
    https://leetcode.com/problems/perfect-squares/description/
*/


class Solution {
    public :
        int numSquares(int n) {
            if(isSquare(n)) return 1;

            int temp=n;
            while(temp % 4 == 0) temp /= 4;
            if (temp % 8 == 7) return 4;

            for(int i=1; i*i <= n; i++)
                if(isSquare(n-i*i)) return 2;

            return 3;
        }

    private :
        bool isSquare(int n) {
            int s = (int) sqrt(n);
            return s*s == n;
    }

};