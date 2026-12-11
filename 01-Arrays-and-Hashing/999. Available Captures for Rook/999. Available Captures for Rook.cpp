1class Solution {
2public:
3    int numRookCaptures(vector<vector<char>>& board) {
4        int rook_row = 0, rook_col = 0;
5        for(int i = 0; i < 8; i++){
6            for(int j = 0; j < 8; j++){
7                if(board[i][j] == 'R'){
8                    rook_row = i;
9                    rook_col = j;
10                }
11            }
12        }
13        int k = rook_row-1;
14        int count = 0;
15        //UP
16        while(k >= 0){
17            if(board[k][rook_col] == 'p'){
18                count++;
19                break;
20            }
21            if(board[k][rook_col] == 'B') break;
22            k--;
23        }
24        cout<<count<<endl;
25        //DOWN
26        k = rook_row+1;
27        while(k < 8){
28            if(board[k][rook_col] == 'p'){
29                count++;
30                break;
31            }
32            if(board[k][rook_col] == 'B') break;
33            k++;
34        }
35        cout<<count<<endl;
36        //LEFT
37        k = rook_col-1;
38        while(k >= 0){
39            if(board[rook_row][k] == 'p'){
40                count++;
41                break;
42            }
43            if(board[rook_row][k] == 'B') break;
44            k--;
45        }
46        cout<<count<<endl;
47        //RIGHT
48        k = rook_col+1;
49        while(k < 8){
50            if(board[rook_row][k] == 'p'){
51                count++;
52                break;
53            }
54            if(board[rook_row][k] == 'B') break;
55            k++;
56        }
57        cout<<count<<endl;
58        return count;
59    }
60};