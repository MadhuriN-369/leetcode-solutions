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
13    ListNode* rotateRight(ListNode* head, int k) {
14        if(head == nullptr || head->next == nullptr) return head;
15        vector<int>vec;
16        ListNode*temp = head;
17        while(temp != nullptr){
18            vec.push_back(temp->val);
19            temp = temp->next;
20        }
21        int n = vec.size();
22        k = k%n;
23        int req = n-k;
24        reverse(vec.begin(), vec.begin()+req);
25        reverse(vec.begin()+req, vec.end());
26        reverse(vec.begin(), vec.end());
27        temp = head;
28        int i = 0;
29        while(temp != nullptr){
30            temp->val = vec[i];
31            temp = temp->next;
32            i++;
33        }
34        return head;
35    }
36};