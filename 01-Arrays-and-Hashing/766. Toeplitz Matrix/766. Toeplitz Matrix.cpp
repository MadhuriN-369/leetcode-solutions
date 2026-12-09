1class Solution {
2public:
3    bool isToeplitzMatrix(vector<vector<int>>& matrix) {
4        int m = matrix.size(), n = matrix[0].size();
5        for(int i = 1; i < m; i++){
6            for(int j = 1; j < n; j++){
7                if(matrix[i][j] != matrix[i-1][j-1]) return false;
8            }
9        }
10        return true;
11    }
12};