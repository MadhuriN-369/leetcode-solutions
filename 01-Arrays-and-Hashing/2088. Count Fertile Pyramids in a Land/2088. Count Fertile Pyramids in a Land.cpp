1class Solution {
2public:
3    int countInvertedPyramids(vector<vector<int>>& grid){
4        int count = 0;
5        for(int i = 0; i < grid.size(); i++){
6            for(int j = 0; j < grid[0].size(); j++){
7                if(i > 0 && j > 0 && j < grid[0].size()-1 && grid[i][j] == 1 && grid[i-1][j] >= 1) {
8                    grid[i][j] = 1 + min(grid[i-1][j-1], grid[i-1][j+1]);
9                }
10            }
11        }
12        for(int i = 0; i < grid.size(); i++){
13            for(int j = 0; j < grid[0].size(); j++){
14                if(grid[i][j] > 1) count += grid[i][j]-1;
15            }
16        }
17        return count;
18    }
19    int countPyramids(vector<vector<int>>& grid) {
20        vector<vector<int>>inverted;
21        for(int i = grid.size()-1; i >= 0; i--){
22            inverted.push_back(grid[i]);
23        }
24        return countInvertedPyramids(grid) + countInvertedPyramids(inverted);
25    }
26};