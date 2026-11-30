1class Solution {
2public:
3    string reverseWords(string s) {
4        vector<string>words;
5        int start = 0;
6        int i = 0;
7        if(s.find(' ') == string::npos){
8            words.push_back(s);
9        }
10        else{
11            while(i < s.size()){
12                if(s[i] != ' ') {
13                    i++;
14                    if(i == s.size()-1){
15                        words.push_back(s.substr(start));
16                    }
17                    continue;
18                }
19                int end = i-1;
20                string word = s.substr(start, end-start+1);
21                words.push_back(word);
22                start = i+1;
23                i++;
24                if(i == s.size()-1){
25                    words.push_back(s.substr(start));
26                }
27            }
28        }
29        string res = ;
30        if(words.size() == 1){
31            string r = words[0];
32            reverse(r.begin(), r.end());
33            return r;
34        }
35        string r = words[0];
36        reverse(r.begin(), r.end());
37        res = r;
38        for(int i = 1; i < words.size(); i++){
39            string r = words[i];
40            reverse(r.begin(), r.end());
41            res = res +   + r;
42        }
43        return res;
44    }
45};