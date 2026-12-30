1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int low = 1, high = n, ans = -1;;
8        while(low <= high) {
9            cout<<low<< <<high<<endl;
10            int mid = low + (high-low)/2;
11            if(isBadVersion(mid)) {
12                ans = mid;
13                high = mid-1;
14            }
15            else{
16                low = mid+1;
17            }
18        }
19        return ans;
20    }
21};