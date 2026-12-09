1class Solution {
2public:
3    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
4        int m = matrix.size(), n = matrix[0].size();
5        vector<vector<int>>transpose(n, vector<int>(m, 0));
6        for(int i = 0; i < m; i++){
7            for(int j = 0; j < n; j++){
8                transpose[j][i] = matrix[i][j];
9            }
10        }
11        return transpose;
12    }
13};