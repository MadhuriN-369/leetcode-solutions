1class Solution {
2public:
3    int findLucky(vector<int>& arr) {
4        unordered_map<int,int>mp;
5        for(int i = 0; i < arr.size(); i++){
6            mp[arr[i]]++;
7        }
8        int maxi = INT_MIN;
9        for(auto it:mp){
10            if(it.first == it.second) {
11                maxi = max(maxi, it.first);
12            }
13        }
14        return (maxi == INT_MIN) ? -1: maxi;
15    }
16};