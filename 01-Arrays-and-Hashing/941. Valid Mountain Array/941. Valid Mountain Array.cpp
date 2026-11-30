1class Solution {
2public:
3    bool validMountainArray(vector<int>& arr) {
4        int n = arr.size();
5        if(n < 3) return false;
6        bool dec = false;
7        int incTill = n-1;
8        if(arr[0] > arr[1]) return false;
9        for(int i = 0; i < n-1; i++){
10            if(arr[i] == arr[i+1]){
11                return false;
12            }
13            if(arr[i] > arr[i+1]){
14                if(!dec) {
15                    dec = true;
16                    incTill = i;
17                }
18            }
19            if(arr[i] < arr[i+1] && dec) return false;
20        }
21        if(incTill == n-1) return false;
22        return true;
23    }
24};