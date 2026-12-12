1class Solution {
2public:
3    void setZeroes(vector<vector<int>>& mat) {
4        bool col0 = false, row0 = false;
5        int m = mat.size(), n = mat[0].size();
6        for(int i = 0; i < m; i++){
7            if(mat[i][0] == 0) {col0 = true; break;}
8        }
9        for(int j = 0; j < n; j++){
10            if(mat[0][j] == 0) {row0 = true; break;}
11        }
12        for(int i = 1; i < m; i++){
13            for(int j = 1; j < n; j++){
14                if(mat[i][j] == 0){
15                    mat[i][0] = 0;
16                    mat[0][j] = 0;
17                }
18            }
19        }
20        // for(int i = 0; i < m; i++){
21        //     for(int j = 0; j < n; j++){
22        //         cout<<mat[i][j]<< ;
23        //     }
24        //     cout<<endl;
25        // }
26        for(int i = 1; i < m; i++){
27            if(mat[i][0] == 0){
28                for(int j = 1; j < n; j++) mat[i][j] = 0;
29            }
30        }
31        for(int j = 1; j < n; j++){
32            if(mat[0][j] == 0){
33                for(int i = 1; i < m; i++) mat[i][j] = 0;
34            }
35        }
36        // for(int i = 0; i < m; i++){
37        //     for(int j = 0; j < n; j++){
38        //         cout<<mat[i][j]<< ;
39        //     }
40        //     cout<<endl;
41        // }
42        if(col0){
43            for(int i = 0; i < m; i++) mat[i][0] = 0;
44        }
45        if(row0){
46            for(int j = 0; j < n; j++) mat[0][j] = 0;
47        }
48    }
49};