1class Solution {
2public:
3    int bulbSwitch(int n) {
4        int count = 0;
5        for(int i = 1; i <= n; i++){
6            int val = sqrt(i);
7            if(val*val == i) count++;
8        }
9        return count;
10    }
11};