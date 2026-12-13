1class Solution {
2public:
3    string replaceDigits(string s) {
4        string ans = s;
5        int n = s.size();
6        for(int i = 1; i < n; i+=2){
7            int d = s[i]-'0';
8            char ch = s[i-1] + d;
9            ans[i] = ch;
10        }
11        return ans;
12    }
13};