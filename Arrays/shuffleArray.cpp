
/*
    SHUFFLE AN ARRAY
    https://leetcode.com/problems/shuffle-the-array

*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
    public : 
        vector<int> shuffle(vector<int>& nums, int n) {
            vector<int> result(2*n);
            for(int i=0; i<n; i++) {
                result[2*i] = nums[i];
                result[2*i + 1] = nums[i+n];
            }
            return result;
        }
};