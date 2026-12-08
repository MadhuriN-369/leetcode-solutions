1class Solution {
2public:
3    int minimumAverageDifference(vector<int>& nums) {
4        int n = nums.size();
5        long long total = accumulate(nums.begin(), nums.end(), 0LL);
6        vector<long long>pref = {nums[0]};
7        for(int i = 1; i < n; i++){
8            pref.push_back(pref.back()+nums[i]);
9        }
10        long long mini = INT_MAX;
11        int mini_index = -1;
12        for(int i = 0; i < n; i++){
13            long long diff = (i==n-1) ? total/n : abs(1LL*pref[i]/(i+1)- 1LL*(total-pref[i])/(n-i-1));
14
15            cout<<diff<<endl;
16            if(diff < mini){
17                mini = diff;
18                mini_index = i;
19            }
20        }
21        return mini_index;
22    }
23};