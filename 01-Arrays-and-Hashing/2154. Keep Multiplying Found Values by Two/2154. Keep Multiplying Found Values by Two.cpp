1class Solution {
2public:
3    int findFinalValue(vector<int>& nums, int original) {
4        while(find(nums.begin(), nums.end(), original) != nums.end()){
5            original = 2*original;
6        }
7        return original;
8    }
9};