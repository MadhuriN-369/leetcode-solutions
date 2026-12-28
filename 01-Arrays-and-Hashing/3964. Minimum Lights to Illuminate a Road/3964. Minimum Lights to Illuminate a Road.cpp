1class Solution {
2public:
3    int minLights(vector<int>& lights) {
4        int count = 0;
5        int n = lights.size();
6        vector<int>lit(n, false);
7        vector<int>diff(n+1, 0);
8
9        for(int i = 0; i < n; i++){
10            if(lights[i] != 0){
11                diff[max(0, i-lights[i])]++;
12                diff[min(n-1, i+lights[i])+1]--;
13            }
14        }
15        int active = 0;
16        for(int i = 0; i < n; i++){
17            active += diff[i];
18            if(active > 0) lit[i] = 1;
19        }
20        for(int i = 0; i < n;){
21            if(lit[i]) i++;
22            else {
23                count++;
24                i += 3;
25            }
26        }
27        return count;
28    }
29};