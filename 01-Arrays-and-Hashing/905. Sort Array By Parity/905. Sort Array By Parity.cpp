1class Solution {
2public:
3    vector<int> sortArrayByParity(vector<int>& nums) {
4        sort(nums.begin(), nums.end(), [&](int a, int b){
5            if(a%2 == 0 && b%2 != 0) return true;
6            return false;
7        });
8        return nums;
9    }
10};