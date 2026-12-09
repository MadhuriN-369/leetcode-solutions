1class Solution {
2public:
3    bool isMonotonic(vector<int>& nums) {
4        int n = nums.size();
5        if(n==1) return true;
6        bool inc = false;
7        if(nums[0] < nums[n-1]) inc = true;
8        for(int i = 0; i < n-1; i++){
9            if(inc){
10                if(nums[i] > nums[i+1]) return false;
11            }
12            else{
13                if(nums[i] < nums[i+1]) return false;
14            }
15        }
16        return true;
17    }
18};