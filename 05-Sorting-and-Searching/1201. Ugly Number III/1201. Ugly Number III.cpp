1class Solution {
2public:
3    long long lcm(long long a, long long b){
4        return a/__gcd(a, b)*b;
5    }
6    int nthUglyNumber(int n, int a, int b, int c) {
7        long long low = 1, high = 3e9;
8        long long ab = lcm(a, b);
9        long long bc = lcm(b, c);
10        long long ac = lcm(a, c);
11        long long abc = lcm(ab, c);
12        while(low < high){
13            long long mid = low + (high-low)/2;
14            long long count = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
15            if(count >= n) high = mid;
16            else low = mid+1;
17        }
18        return low;
19    }
20};