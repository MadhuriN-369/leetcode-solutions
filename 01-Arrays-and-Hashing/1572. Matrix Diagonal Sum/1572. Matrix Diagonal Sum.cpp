1class Solution {
2public:
3    int diagonalSum(vector<vector<int>>& mat) {
4        int sum1 = 0, sum2 = 0;
5        int n = mat.size();
6        for(int i = 0; i < n; i++){
7            sum1 += mat[i][i];
8            sum2 += mat[i][n-i-1];
9        }
10        if(n%2 != 0) return sum1+sum2-mat[n/2][n/2];
11        else return sum1+sum2;
12    }
13};