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
13    int getDecimalValue(ListNode* head) {
14        string bin = ;
15        ListNode*temp = head;
16        while(temp){
17            bin = bin + to_string(temp->val);
18            temp = temp->next;
19        }
20        reverse(bin.begin(), bin.end());
21        int decimal = 0;
22        for(int i = 0; i < bin.size(); i++){
23            decimal += (bin[i]-'0')*pow(2, i);
24        }
25        return decimal;
26    }
27};