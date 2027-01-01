1class Solution {
2public:
3    bool isBalanced(string num) {
4        int odd = 0, even = 0;
5        for(int i = 0; i < num.size(); i+=2) odd += num[i]-'0';
6        for(int i = 1; i < num.size(); i+=2) even += num[i]-'0';
7        return odd == even;
8    }
9};