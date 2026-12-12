1class Solution {
2public:
3    long long maxProduct(vector<int>& nums) {
4        int n = nums.size();
5        int maxi = INT_MIN, sec_maxi = INT_MIN;
6        for(int i = 0; i < n; i++){
7            int num = abs(nums[i]);
8            if(num > maxi){
9                sec_maxi = maxi;
10                maxi = num;
11            }
12            else if(num > sec_maxi){
13                sec_maxi = num;
14            }
15        }
16        return 1e5*1LL*maxi*sec_maxi;
17    }
18};