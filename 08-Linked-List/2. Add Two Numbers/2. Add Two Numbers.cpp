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
13    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
14        ListNode*summy = new ListNode(0);
15        ListNode*temp = summy;
16        int carry = 0;
17        while(l1 != nullptr && l2 != nullptr){
18            int sum = carry + l1->val + l2->val;
19            if(sum > 9){
20                carry = 1;
21                sum = sum-10;
22            }
23            else carry = 0;
24            ListNode* node = new ListNode(sum);
25            temp->next = node;
26            temp = temp->next;
27            l1 = l1->next;
28            l2 = l2->next;
29        }
30
31        while(l1 != nullptr){
32            if(carry > 0) {
33                l1->val = l1->val + carry;
34                if(l1->val > 9){
35                    carry = 1;
36                    l1->val -= 10;
37                }
38                else carry = 0;
39            }
40            cout<<l1->val<<endl;
41            temp->next = l1;
42            temp = temp->next;
43            l1 = l1->next;
44        }
45        while(l2 != nullptr){
46            if(carry > 0) {
47                l2->val = l2->val + carry;
48                if(l2->val > 9){
49                    carry = 1;
50                    l2->val -= 10;
51                }
52                else carry = 0;
53            }
54            temp->next = l2;
55            temp = temp->next;
56            l2 = l2->next;
57        }
58        if(carry == 1){
59            ListNode* car = new ListNode(1);
60            temp->next = car;
61        }
62        return summy->next;
63    }
64};