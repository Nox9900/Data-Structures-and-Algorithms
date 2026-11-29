/*
    ITME NEEDED TO INFORM ALL THE EMPLOYEES
    https://leetcode.com/problems/time-needed-to-inform-all-employees/description/
*/

#include<bits/stdc++.h>

class Solution {
    public :
        int numOfMinutes(int n, int headID, std::vector<int>& manager, std::vector<int>& informTime) {
            std::vector<std::vector<int>> ch(n); 
            for(int i=0; i<n; i++) 
                if(manager[i] != -1) 
                    ch[manager[i]].push_back(i);
            
            return dfs(headID, 0, ch, informTime);
        }
    
    private :
        int dfs(int node, int cumulative, std::vector<std::vector<int>>& children, std::vector<int>& informTime) {
            if(children[node].empty())
                return cumulative;
        
            int maxTime = 0;
            int newTime = cumulative + informTime[node];

            for(int child :  children[node]) 
                maxTime = std::max(maxTime, dfs(child, newTime, children, informTime)) ;

            return maxTime;
        }
};