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
13    ListNode* removeNthFromEnd(ListNode* head, int n) {
14        ListNode*res = new ListNode(0, head);
15        ListNode*dummy = res;
16        ListNode*temp = head;
17        int count = 0;
18        for(int i = 0; i < n; i++){
19            temp = temp->next;
20        }
21        if(!temp) return head->next;
22        while(temp != nullptr){
23            dummy = dummy->next;
24            temp = temp->next;
25        }
26        dummy->next = dummy->next->next;
27        return head;
28    }
29};