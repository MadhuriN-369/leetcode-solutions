1class Solution {
2public:
3    vector<int> addToArrayForm(vector<int>& nums, int k) {
4        reverse(nums.begin(), nums.end());
5        vector<int>sum;
6        int carry = 0;
7        vector<int>num;
8        while(k > 0){
9            num.push_back(k%10);
10            k /= 10;
11        }
12        int i = 0, j = 0;
13        int m = num.size(), n = nums.size();
14        while(i < m && j < n){
15            int summy = num[i] + nums[j] + carry;
16            if(summy > 9) {
17                summy -= 10;
18                carry = 1;
19            }
20            else carry = 0;
21            sum.push_back(summy);
22            i++;
23            j++;
24        }
25        while(i < m){
26            int summy = num[i] + carry;
27            if(summy > 9) {
28                summy -= 10;
29                carry = 1;
30            }
31            else carry = 0;
32            sum.push_back(summy);
33            i++;
34        }
35        while(j < n){
36            int summy = nums[j] + carry;
37            if(summy > 9) {
38                summy -= 10;
39                carry = 1;
40            }
41            else carry = 0;
42            sum.push_back(summy);
43            j++;
44        }
45        if(carry == 1) sum.push_back(carry);
46        reverse(sum.begin(), sum.end());
47        return sum;
48    }
49};