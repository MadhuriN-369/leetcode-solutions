1class Solution {
2public:
3    int kthFactor(int n, int k) {
4        int count = 0;
5        for(int i = 1; i <= n; i++){
6            if(n%i == 0){
7                count++;
8                if(count == k) return i;
9            }
10        }
11        return -1;
12    }
13};