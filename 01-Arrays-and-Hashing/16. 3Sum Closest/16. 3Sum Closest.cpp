1class Solution {
2public:
3    int threeSumClosest(vector<int>& nums, int target) {
4        int ans = -1, n = nums.size();
5        int mini = INT_MAX;
6        for(int i = 0; i < n; i++){
7            for(int j = i+1; j < n; j++){
8                for(int k = j+1; k < n; k++){
9                    int sum = nums[i]+nums[j]+nums[k];
10                    if(abs(target-sum) < mini){
11                        mini = abs(target-sum);
12                        ans = sum;
13                    }
14                }
15            }
16        }
17        return ans;
18    }
19};