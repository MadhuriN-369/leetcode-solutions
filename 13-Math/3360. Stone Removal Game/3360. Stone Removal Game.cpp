1class Solution {
2public:
3    bool canAliceWin(int n) {
4        if(n < 10) return false;
5        n = n-10;
6        int val = 9;
7        int count = 0;
8        while(n-val >= 0){
9            n = n-val;
10            val = val-1;
11            count++;
12        }
13        if(count%2 == 0) return true;
14        return false;
15    }
16};