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
14        if(head == nullptr) return head;
15        if(head->next == nullptr && n == 1) return nullptr;
16        
17        int size = 0;
18        ListNode*temp = head;
19        while(temp != nullptr){
20            temp = temp->next;
21            size++;
22        }
23        n = (size-n)%size;
24        if(n == 0) return head->next;
25        temp = head;
26        int count = 0;
27        while(temp != nullptr && temp->next != nullptr){
28            if(count == n-1) break;
29            count++;
30            temp = temp->next;
31        }
32        if(temp == nullptr) return nullptr;
33        temp->next = temp->next->next;
34        return head;
35    }
36};