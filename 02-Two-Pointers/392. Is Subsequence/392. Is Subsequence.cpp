1class Solution {
2public:
3    bool isSubsequence(string s, string t) {
4        int extent = 0;
5        for(int i = 0; i < s.size(); i++) {
6            bool found = false;
7            for(int j = extent; j < t.size(); j++) {
8                if(s[i] == t[j]){
9                    found = true;
10                    extent = j+1;
11                    cout<<extent<<endl;
12                    break;
13                }
14            }
15            if(!found) return false;
16        }
17        return true;
18    }
19};