1class Solution {
2public:
3    string largestGoodInteger(string num) {
4        int maxi = INT_MIN;
5        for(int i = 0; i < num.size()-2; i++){
6            if(num[i] == num[i+1] && num[i+1] == num[i+2]){
7                int d = num[i]-'0';
8                maxi = max(maxi, d*100+d*10+d);
9            }
10        }
11        if(maxi == INT_MIN) return ;
12        if(maxi == 0) return 000;
13        return to_string(maxi);
14    }
15};