1class Solution {
2public:
3    int lengthOfLastWord(string s) {
4        string str = ;
5        int n = s.size();
6        bool flag = false;
7        for(int i = n-1; i >= 0; i--){
8            if(flag && s[i] == ' ') break;
9            if(s[i] != ' '){
10                flag = true;
11                str = str + s[i];
12            }
13        }
14        reverse(str.begin(), str.end());
15        return str.size();
16    }
17};