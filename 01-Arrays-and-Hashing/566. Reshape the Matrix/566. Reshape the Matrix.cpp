1class Solution {
2public:
3    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
4        vector<int>vec;
5        int m = mat.size(), n = mat[0].size();
6        if(m*n != r*c) return mat;
7        for(int i = 0; i < m; i++){
8            for(int j = 0; j < n; j++){
9                vec.push_back(mat[i][j]);
10            }
11        }
12        vector<vector<int>>ans(r, vector<int>(c, 0));
13        int k = 0;
14        for(int i = 0; i < r; i++){
15            for(int j = 0; j < c; j++){
16                ans[i][j] = vec[k];
17                k++;
18            }
19        }
20        return ans;
21    }
22};