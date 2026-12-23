1class Solution {
2public:
3    long long appealSum(string s) {
4        int last[26];
5        memset(last, -1, sizeof(last));
6        int n = s.size();
7        long long answer = 0;
8        for(int i = 0; i < n; i++) {
9            answer += 1LL*(i-last[s[i]-'a'])*(n-i);
10            last[s[i]-'a'] = i;
11        }
12        return answer;
13    }
14};