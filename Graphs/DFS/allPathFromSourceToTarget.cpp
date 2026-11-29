/*
    ALL PATH FROM SOURCE TO TARGET
    https://leetcode.com/problems/all-paths-from-source-to-target/description/
*/

#include<bits/stdc++.h>

class Solution {

    private :
        std::vector<std::vector<int>> allPaths(std::vector<std::vector<int>>& graph, int node, std::unordered_map<int, std::vector<std::vector<int>>>& mem) {
            if(mem.count(node)) return mem[node];

            std::vector<std::vector<int>> paths;
            if(node == (int)graph.size() - 1) {
                paths.push_back({node});
                mem[node] = paths;
                return paths;
            }

            for(int ngh : graph[node]) {
                for(auto& subPath : allPaths(graph, ngh, mem)) {
                    std::vector<int> fullPath = {node};
                    fullPath.insert(fullPath.end(), subPath.begin(), subPath.end());
                    paths.push_back(fullPath);
                }
            }

            mem[node] = paths;
            return paths;
        }

    public :
        std::vector<std::vector<int>>& allPathsFromSourceTarget(std::vector<std::vector<int>>& graph) {
            std::unordered_map<int, std::vector<std::vector<int>>> mem;
            return allPaths(graph, 0, mem);
        }


};