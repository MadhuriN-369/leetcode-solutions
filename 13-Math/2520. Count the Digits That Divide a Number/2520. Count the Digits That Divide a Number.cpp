1class Solution {
2public:
3    int countDigits(int num) {
4        string s = to_string(num);
5        int count = 0;
6        for(int i = 0; i < s.size(); i++){
7            int d = s[i]-'0';
8            if(num%d == 0) count++;
9        }
10        return count;
11    }
12};