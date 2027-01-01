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
    void inOrder(vector<int>& ans, TreeNode* node){
        if(node == nullptr){
            return;
        }

        inOrder(ans, node->left);
        ans.push_back(node->val);
        inOrder(ans, node->right);

        return;
    }


    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        
        inOrder(ans, root);

        return ans;
    }
};