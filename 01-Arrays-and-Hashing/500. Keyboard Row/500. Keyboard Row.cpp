1class Solution {
2public:
3    vector<string> findWords(vector<string>& words) {
4        string s1 = qwertyuiop;
5        string s2 = asdfghjkl;
6        string s3 = zxcvbnm;
7        vector<string>ans;
8        for(auto it:words){
9            bool found1 = true;
10            for(auto ch: it){
11                ch = tolower(ch);
12                if(s1.find(ch) == string::npos) {
13                    found1 = false;
14                    break;
15                }
16            }
17            if(found1) {
18                ans.push_back(it);
19                continue;
20            }
21
22            bool found2 = true;
23            for(auto ch: it){
24                ch = tolower(ch);
25                if(s2.find(ch) == string::npos) {
26                    found2 = false;
27                    break;
28                }
29            }
30            if(found2) {
31                ans.push_back(it);
32                continue;
33            }
34
35            bool found3 = true;
36            for(auto ch: it){
37                ch = tolower(ch);
38                if(s3.find(ch) == string::npos) {
39                    found3 = false;
40                    break;
41                }
42            }
43            if(found3) {
44                ans.push_back(it);
45                continue;
46            }
47        }
48        return ans;
49    }
50};