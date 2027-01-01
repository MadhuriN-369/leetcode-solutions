1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    vector<int> postorderTraversal(TreeNode* root) {
15        vector<int>post;
16        stack<TreeNode*>st;
17        TreeNode* cur = root;
18        while(cur != nullptr || !st.empty()){
19            if(cur != nullptr){
20                st.push(cur);
21                cur = cur->left;
22            }
23            else{
24                TreeNode* temp = st.top()->right;
25                if(temp == nullptr){
26                    temp = st.top();
27                    st.pop();
28                    post.push_back(temp->val);
29                    while(!st.empty() && st.top()->right == temp){
30                        temp = st.top();
31                        st.pop();
32                        post.push_back(temp->val);
33                    }
34                }
35                else{
36                    cur = temp;
37                }
38            }
39        }
40        return post;
41    }
42};