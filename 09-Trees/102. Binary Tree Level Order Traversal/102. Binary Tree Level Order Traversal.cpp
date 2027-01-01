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
14    vector<vector<int>> levelOrder(TreeNode* root) {
15
16        if(root == nullptr) return {};
17        vector<vector<int>>bfs;
18        queue<TreeNode*>q;
19        q.push(root);
20
21
22        while(!q.empty()){
23            int size = q.size();
24            vector<int>ans;
25            while(size--){
26                ans.push_back(q.front()->val);
27                
28                if(q.front()->left) q.push(q.front()->left);
29                if(q.front()->right) q.push(q.front()->right);
30                q.pop();
31            }
32            bfs.push_back(ans);
33        }
34        return bfs;
35    }
36};