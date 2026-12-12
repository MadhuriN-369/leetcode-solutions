1class Solution {
2public:
3    void rotate(vector<vector<int>>& mat) {
4        //take transpose first
5        int n = mat.size();
6        for(int i = 0; i < n; i++){
7            for(int j = i+1; j < n; j++){
8                swap(mat[i][j], mat[j][i]);
9            }
10        }
11
12        //now reverse each row
13        for(auto &it:mat){
14            reverse(it.begin(), it.end());
15        }
16    }
17};