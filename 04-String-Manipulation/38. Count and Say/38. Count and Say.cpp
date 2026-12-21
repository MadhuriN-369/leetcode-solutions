1class Solution {
2public:
3    string countAndSay(int n) {
4        if(n == 1) return 1;
5        string s = 1;
6        while(n-1){
7            string str = ;
8            int size = s.size();
9            for(int i = 0; i < size;){
10                int count = 0;
11                for(int j = i; j < size; j++){
12                    if(s[i] == s[j]) count++;
13                    else break;
14                }
15                str = str + to_string(count) + s[i];
16                i = i+count;
17            }
18            s = str;
19            cout<<s<<endl;
20            n--;
21        }
22        return s;
23    }
24};