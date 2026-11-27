/*
    MINIMUN COST FOR TICKETS
    https://leetcode.com/problems/minimum-cost-for-tickets/
*/

#include<bits/stdc++.h>

class Solution {
    public :
        int mincostTickets(std::vector<int>& days, std::vector<int>& costs) {
            int lastDay = days.back();
            std::vector<bool> isTravelDay(lastDay+1, false);
            
            for(int day : days) 
                isTravelDay[day] = true;

            std::vector<int> dp(lastDay+1, 0);
            for(int d=1; d <= lastDay; d++) {
                if(!isTravelDay[d])
                    dp[d] = dp[d - 1];
                else {
                    dp[d] = std::min({
                        costs[0] + dp[d-1],
                        costs[1] + dp[std::max(0 , d-7)],
                        costs[2] + dp[std::max(0, d-30)]
                    });
                }
            }

            return dp[lastDay];
        }
};