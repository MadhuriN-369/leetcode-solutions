1class Solution {
2public:
3    string digitSum(string s, int k) {
4        string res = s;
5        while(res.length() > k){
6            string str = ;
7            for(int i = 0; i < res.length(); i += k){
8                int sum = 0;
9                for(int j = i; j < min(i+k, (int)res.length()); j++){
10                    sum += res[j]-'0';
11                }
12                str += to_string(sum);
13            }
14            res = str;
15        }
16        return res;
17    }
18};