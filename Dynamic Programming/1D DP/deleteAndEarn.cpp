/*
    DELETE AND EARN
    https://leetcode.com/problems/delete-and-earn/description/
*/

#include<bits/stdc++.h>

class Solution{
    public: 
        int deleteAndEarn(std::vector<int>& nums) {
            int maxElt = *max_element(nums.begin(), nums.end());
            std::vector<int> points(maxElt+1, 0);

            for(int num : nums) points[num] += num;

            int prev2 = points[0];
            int prev1 = std::max(points[0], points[1]);

            for(int i=2; i<=maxElt; i++) {
                int curr = std::max(prev1, points[i] + prev2);
                prev2 = prev1;
                prev1 = curr;
            }

            return prev1;
        }
};