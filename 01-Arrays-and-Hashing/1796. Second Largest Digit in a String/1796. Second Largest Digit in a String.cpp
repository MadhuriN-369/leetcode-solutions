1class Solution {
2public:
3    int secondHighest(string s) {
4        int maxi = -1, sec = -1;
5        for(auto it:s){
6            if(isdigit(it)){
7                int d = it-'0';
8                if(d > maxi){
9                    sec = maxi;
10                    maxi = d;
11                }
12                else if(maxi != d && d > sec){
13                    sec = d;
14                }
15            }
16        }
17        return sec;
18    }
19};