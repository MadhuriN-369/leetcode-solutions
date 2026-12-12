1class Solution {
2public:
3    void rotate(vector<vector<int>>& mat) {
4        int n = mat.size();
5        vector<vector<int>>rot(n, vector<int>(n, 0));
6        for(int i = 0; i < n; i++){
7            for(int j = 0; j < n; j++){
8                rot[j][n-i-1] = mat[i][j];
9            }
10        }
11        mat = rot;
12    }
13};