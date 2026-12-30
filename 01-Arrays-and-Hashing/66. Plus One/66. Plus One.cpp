1class Solution {
2public:
3    vector<int> plusOne(vector<int>& digits) {
4        reverse(digits.begin(), digits.end());
5        int carry = 1;
6        int i = 0;
7        while(carry == 1){
8            digits[i] += 1;
9            if(digits[i] > 9) {
10                carry = 1;
11                digits[i] -= 10;
12            }
13            else carry = 0;
14            i++;
15            if(carry == 1 && i == digits.size()){
16                digits.push_back(1);
17                break;
18            }
19        }
20        reverse(digits.begin(), digits.end());
21        return digits;
22    }
23};