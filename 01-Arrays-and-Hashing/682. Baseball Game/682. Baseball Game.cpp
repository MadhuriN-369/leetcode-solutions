1class Solution {
2public:
3    int calPoints(vector<string>& operations) {
4        vector<int>vec;
5        for(auto it:operations){
6            if(it[0] == '-' ||(it[0] >= '0' && it[0] <= '9')){
7                int num = stoi(it);
8                vec.push_back(num);
9            }
10            else if(it == +){
11                int num1 = vec.back();
12                vec.pop_back();
13                int num2 = vec.back();
14                vec.pop_back();
15                vec.push_back(num2);
16                vec.push_back(num1);
17                vec.push_back(num1+num2);
18            }
19            else if(it == D){
20                int num1 = vec.back();
21                vec.push_back(2*num1);
22            }
23            else if(it == C){
24                vec.pop_back();
25            }
26            if(!vec.empty()) cout<<vec.back()<<endl;
27        }
28        int points = 0;
29        for(auto it:vec){
30            points += it;
31        }
32        return points;
33    }
34};