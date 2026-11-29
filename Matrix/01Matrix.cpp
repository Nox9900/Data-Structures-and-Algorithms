/*
    01 MATRIX
    https://leetcode.com/problems/01-matrix/description/
*/

#include<bits/stdc++.h>


class Solution {
    public:
        std::vector<std::vector<int>> updateMatrix(std::vector<std::vector<int>>& mat) {
            int m = mat.size(), n = mat[0].size();
            int large = m+n;
            std::vector<std::vector<int>> dist(m, std::vector<int>(n, 0));

            for(int i=0; i<m; i++) {
                for(int j=0; j<n; j++) {
                    dist[i][j] = mat[i][j] == 0 ? 0 : large;
                }
            }

            for(int i=0; i<m; i++) {
                for(int j=0; j<n; j++) {
                    if(i>0) dist[i][j] = std::min(dist[i][j], dist[i-1][j] + 1);
                    if(j>0) dist[i][j] = std::min(dist[i][j], dist[i][j-1] + 1);
                }
            }

            for(int i=m-1; i>=0; i--) {
                for(int j=n-1; j>=0; j--) {
                    if(i<m-1) dist[i][j] = std::min(dist[i][j], dist[i+1][j] + 1);
                    if(j<n-1) dist[i][j] = std::min(dist[i][j], dist[i][j+1] + 1);
                }
            }

            return dist;
        }
};