1int dx[] = {-1, 0, 1, 0};
2int dy[] = {0, 1, 0, -1};
3
4class Solution {
5public:
6    void dfs(int x, int y, vector<vector<int>>&land, pair<int,int>&farthest){
7        land[x][y] = -1;
8        int m = land.size(), n = land[0].size();
9        if(x > farthest.first || y > farthest.second){
10            farthest.first = x;
11            farthest.second = y;
12        }
13        for(int k = 0; k < 4; k++){
14            int row = dx[k] + x;
15            int col = dy[k] + y;
16            if(row >= 0 && row < m && col >= 0 && col < n && land[row][col] == 1){
17                dfs(row, col, land, farthest);
18            }
19        }
20    }
21    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
22        int m = land.size(), n = land[0].size();
23        vector<vector<int>>ans;
24        for(int i = 0; i < m; i++){
25            for(int j = 0; j < n; j++){
26                if(land[i][j] == 1){
27                    pair<int,int>farthest = {0,0};
28                    dfs(i, j, land, farthest);
29                    ans.push_back({i, j, farthest.first, farthest.second});
30                }
31            }
32        }
33        return ans;
34    }
35};