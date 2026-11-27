/*
    HOUSE ROBBER
    https://leetcode.com/problems/house-robber/description/
*/

#include<bits/stdc++.h>

class Solution {
    public:
        int rob(std::vector<int>& nums) {
            if(nums.size() == 1) return nums[0];

            int prev2 = nums[0];
            int prev1 = std::max(prev2, nums[1]);

            for(int i=2; i<nums.size(); i++) {
                int current = std::max(prev1, nums[i] + prev2);
                prev2 = prev1;
                prev1 = current; 
            }
            return prev1;
        }
};