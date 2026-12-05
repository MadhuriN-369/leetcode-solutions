1class Solution {
2public:
3    string resultingString(string s) {
4        stack<int>st;
5        for(auto it:s){
6            int ch = it-'a';
7            if(st.empty()) st.push(ch);
8            else{
9                int d = st.top();
10                if(abs(d-ch) == 1 || abs(d-ch) == 25) st.pop();
11                else st.push(ch);
12            }
13        }
14        string str = ;
15        while(!st.empty()){
16            str.push_back((char)('a' + st.top()));
17            st.pop();
18        }
19        reverse(str.begin(), str.end());
20        return str;
21    }
22};