1class Solution {
2public:
3    int threeSumClosest(vector<int>& nums, int target) {
4        int ans = -1, n = nums.size();
5        int mini = INT_MAX;
6        sort(nums.begin(), nums.end());
7        for(int i = 0; i < n; i++){
8            // for(int j = i+1; j < n; j++){
9            //     for(int k = j+1; k < n; k++){
10            //         int sum = nums[i]+nums[j]+nums[k];
11            //         if(abs(target-sum) < mini){
12            //             mini = abs(target-sum);
13            //             ans = sum;
14            //         }
15            //     }
16            // }
17
18            int left = i+1, right = n-1;
19            while(left < right){
20                int sum = nums[left] + nums[right];
21                if(nums[i]+sum == target) return target;
22                if(abs(target-nums[i]-sum) < mini){
23                    mini = abs(target-nums[i]-sum);
24                    ans = sum+nums[i];
25                    // cout<<ha<<endl;
26                }
27                if(target-nums[i]-sum > 0) left++;
28                else right--;
29            }
30            // if(i > 0) break;
31        }
32        return ans;
33    }
34};