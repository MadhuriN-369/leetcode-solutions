1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode(int x) : val(x), next(NULL) {}
7 * };
8 */
9class Solution {
10public:
11    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
12        int n = 0, m = 0;
13        ListNode*temp = headA;
14        while(temp != nullptr){
15            n++;
16            temp = temp->next;
17        }
18        temp = headB;
19        while(temp != nullptr){
20            m++;
21            temp = temp->next;
22        }
23        int t = abs(n-m);
24        ListNode*temp2 = headB;
25        temp = headA;
26        if(n > m){
27            while(t){
28                temp = temp->next;
29                t--;
30            }
31        }
32        else{
33            while(t){
34                temp2 = temp2->next;
35                t--;
36            }
37        }
38        while(temp != nullptr && temp2 != nullptr){
39            if(temp == temp2) return temp;
40            temp = temp->next;
41            temp2 = temp2->next;
42        }
43        return nullptr;
44    }
45};