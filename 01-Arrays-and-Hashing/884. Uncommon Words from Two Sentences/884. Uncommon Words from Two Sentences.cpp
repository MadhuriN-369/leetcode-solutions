1class Solution {
2public:
3    vector<string> uncommonFromSentences(string s1, string s2) {
4        unordered_map<string, int>st1;
5        unordered_map<string, int>st2;
6
7        int start = 0;
8        s1 = s1 +  ;
9        s2 = s2 +  ;
10        for(int i = 0; i < s1.size(); i++){
11            if(s1[i] != ' '){
12                continue;
13            }
14            string str = s1.substr(start, i-start);
15            st1[str]++;
16            start = i+1;
17        }
18        start = 0;
19        for(int i = 0; i < s2.size(); i++){
20            if(s2[i] != ' '){
21                continue;
22            }
23            string str = s2.substr(start, i-start);
24            st2[str]++;
25            start = i+1;
26        }
27        vector<string>ans;
28        for(auto it:st1){
29            if(it.second == 1 && st2.find(it.first) == st2.end()){
30                ans.push_back(it.first);
31            }
32        }
33        for(auto it:st2){
34            if(it.second == 1 && st1.find(it.first) == st1.end()){
35                ans.push_back(it.first);
36            }
37        }
38        return ans;
39    }
40};