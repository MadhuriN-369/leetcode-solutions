1class Solution {
2public:
3    int subarraySum(vector<int>& nums, int k) {
4        unordered_map<long long, int>freq;
5        long long sum = 0;
6        int n = nums.size(), count = 0;
7        for(int i = 0; i < n; i++){
8            sum += nums[i];
9            if(sum == k){
10                count++;
11            }
12            if(freq.find(sum-k) != freq.end()){
13                count += freq[sum-k];
14            }
15            freq[sum]++;
16        }
17        return count;
18    }
19};