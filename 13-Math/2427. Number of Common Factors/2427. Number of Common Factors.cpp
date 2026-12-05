1class Solution {
2public:
3    int commonFactors(int a, int b) {
4        int mini = min(a, b);
5        int count = 0;
6        for(int i = 1; i <= mini; i++){
7            if(a%i == 0 && b%i == 0) count++;
8        }
9        return count;
10    }
11};