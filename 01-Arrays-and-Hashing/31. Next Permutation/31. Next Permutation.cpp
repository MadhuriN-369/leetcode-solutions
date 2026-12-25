1class Solution {
2public:
3    void nextPermutation(vector<int>& nums) {
4        int pivot = -1;
5        int n = nums.size();
6        if(n == 1) return;
7        for(int i = n-2; i >= 0; i--){
8            if(nums[i] < nums[i+1]){
9                pivot = i;
10                break;
11            }
12        }
13        if(pivot == -1) {
14            reverse(nums.begin(), nums.end());
15            return;
16        }
17        int val = -1;
18        for(int i = n-1; i >= 0; i--){
19            if(nums[i] > nums[pivot]){
20                val = i;
21                break;
22            }
23        }
24        swap(nums[pivot], nums[val]);
25        reverse(nums.begin()+pivot+1, nums.end());
26    }
27};