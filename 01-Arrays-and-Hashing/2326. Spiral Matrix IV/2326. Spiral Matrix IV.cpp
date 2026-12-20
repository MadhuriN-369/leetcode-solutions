1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11class Solution {
12public:
13    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
14        vector<vector<int>>ans(m, vector<int>(n, -1));
15        ListNode*temp = head;
16        int top = 0, bottom = m-1, left = 0, right = n-1;
17
18        while(temp != nullptr && top <= bottom && left <= right){
19            for(int i = left; i <= right; i++){
20                if(temp == nullptr) break;
21                ans[top][i] = temp->val;
22                temp = temp->next;
23            }
24            top++;
25            if(temp == nullptr) break;
26            for(int i = top; i <= bottom; i++){
27                if(temp == nullptr) break;
28                ans[i][right] = temp->val;
29                temp = temp->next;
30            }
31            right--;
32            if(temp == nullptr) break;
33            if(top <= bottom){
34                for(int i = right; i >= left; i--){
35                    if(temp == nullptr) break;
36                    ans[bottom][i] = temp->val;
37                    temp = temp->next;
38                }
39                bottom--;
40            }
41            if(left <= right){
42                for(int i = bottom; i >= top; i--){
43                    if(temp == nullptr) break;
44                    ans[i][left] = temp->val;
45                    temp = temp->next;
46                }
47                left++;
48            }
49        }
50        return ans;
51    }
52};