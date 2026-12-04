1class Solution {
2public:
3    int minimumSum(int num) {
4        string str = to_string(num);
5        int d1 = str[0]-'0';
6        int d2 = str[1]-'0';
7        int d3 = str[2]-'0';
8        int d4 = str[3]-'0';
9
10        int mini = INT_MAX;
11        mini = min(mini, d1*10 + d2 + d3*10 + d4);
12        mini = min(mini, d1*10 + d2 + d4*10 + d3);
13        mini = min(mini, d2*10 + d1 + d3*10 + d4);
14        mini = min(mini, d2*10 + d1 + d4*10 + d3);
15        mini = min(mini, d1*10 + d3 + d2*10 + d4);
16
17        mini = min(mini, d1*10 + d3 + d4*10 + d2);
18        mini = min(mini, d3*10 + d1 + d2*10 + d4);
19        mini = min(mini, d3*10 + d1 + d4*10 + d2);
20        mini = min(mini, d1*10 + d4 + d2*10 + d3);
21        mini = min(mini, d1*10 + d4 + d3*10 + d2);
22
23        mini = min(mini, d4*10 + d1 + d2*10 + d3);
24        mini = min(mini, d4*10 + d1 + d3*10 + d2);
25        mini = min(mini, d2*10 + d3 + d1*10 + d4);
26        mini = min(mini, d2*10 + d3 + d4*10 + d1);
27        mini = min(mini, d3*10 + d2 + d1*10 + d4);
28
29        mini = min(mini, d3*10 + d2 + d4*10 + d1);
30        mini = min(mini, d2*10 + d4 + d1*10 + d3);
31        mini = min(mini, d2*10 + d4 + d3*10 + d1);
32        mini = min(mini, d4*10 + d2 + d1*10 + d3);
33        mini = min(mini, d4*10 + d2 + d3*10 + d1);
34
35        return mini;
36    }
37};