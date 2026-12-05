1class Solution {
2public:
3    int totalMoney(int n) {
4        int prev = 1;
5        int sum = 0, val = 1;
6        for(int i = 1; i <= n; i++){
7            sum += val;
8            cout<<val<< ;
9            if(i%7 == 0){
10                val = prev + 1;
11                prev++;
12            }
13            else val++;
14        }
15        return sum;
16    }
17};