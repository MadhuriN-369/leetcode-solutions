1class Solution {
2public:
3    int pivotIndex(vector<int>& nums) {
4        vector<long long>pref = {0};
5        long long total_sum = accumulate(nums.begin(), nums.end(), 0);
6        long long sum = nums[0];
7        int n = nums.size();
8        for(int i = 1; i < n; i++){
9            pref.push_back(sum);
10            sum += nums[i];
11        }
12        cout<<total_sum;
13        for(int i = 0; i < n-1; i++){
14            if(pref[i] == total_sum-pref[i+1]) return i;
15        }
16        if(pref[n-1] == 0) return n-1;
17        return -1;
18    }
19};