1class Solution {
2public:
3    int minimumBuckets(string hamsters) {
4        if(hamsters.find(HHH) != string::npos) return -1;
5        if(hamsters.find(H) == string::npos) return 0;
6        int count = 0;
7        int n = hamsters.size();
8        for(int i = 0; i < n; i++){
9            if(i == 0 && hamsters[i] == 'H' && hamsters[i+1] == 'H') return -1;
10            if(n >= 2 && hamsters[n-1] == 'H' && hamsters[n-2] == 'H') return -1;
11            if(hamsters[i] == 'H'){
12                if(i < n-1 && hamsters[i+1] == '.') {
13                    count++;  
14                    if(i < n-2 && hamsters[i+2] == 'H') hamsters[i+2] = 'F';
15                }
16                else if(i > 0 && hamsters[i-1] == '.') count++;
17            }
18        }
19        return count == 0 ? -1 : count;
20    }
21};