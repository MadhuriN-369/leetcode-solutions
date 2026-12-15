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
13    ListNode* swapPairs(ListNode* head) {
14        if(head == nullptr || head->next == nullptr) return head;
15        ListNode*cur = head, *next = head->next;
16        ListNode*dummy = new ListNode(0);
17        dummy->next = head;
18        ListNode*prev = dummy;
19        while(cur->next != nullptr){
20            ListNode*temp = cur->next;
21            cur->next = cur->next->next;
22            temp->next = cur;
23            prev->next = temp;
24            if(cur->next != nullptr && cur->next->next != nullptr){
25                prev = prev->next->next;
26                cur = cur->next;
27            }
28            else break;
29        }
30
31        return dummy->next;
32    }
33};