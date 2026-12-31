/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        // In-order = Left Subtree -> root -> Right Subtree

        stack<TreeNode*> s;
        vector<int> ans;

        if(root == nullptr){
            return ans;
        }

        TreeNode* current = root;

        while(current != nullptr || !s.empty()){

            // Keep going left
            while(current != nullptr){
            s.push(current);
            current = current->left;
            }
            
            // Process stack top node
            current = s.top();
            s.pop();

            ans.push_back(current->val);

            // Move to right subtree
            current = current->right;
        }

        return ans;
    }
};