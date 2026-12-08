1class Solution {
2public:
3    vector<string> commonChars(vector<string>& words) {
4        vector<string>ans;
5        for(char ch = 'a'; ch <= 'z'; ch++){
6            bool found = true;
7            vector<int>freq;
8            for(int i = 0; i < words.size(); i++){
9                if(words[i].find(ch) == string::npos){
10                    found = false;
11                    break;
12                }
13                int count = 0;
14                for(int j = 0; j < words[i].size(); j++){
15                    if(words[i][j] == ch) count++;
16                }
17                freq.push_back(count);
18            }
19            if(found) {
20                int mini = *min_element(freq.begin(), freq.end());
21                string s = ;
22                s += ch;
23                for(int k = 0; k < mini; k++) ans.push_back(s);
24            }
25        }
26        return ans;
27    }
28};