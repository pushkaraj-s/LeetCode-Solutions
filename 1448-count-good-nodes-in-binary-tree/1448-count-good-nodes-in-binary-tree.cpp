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

    void dfs(int* good, TreeNode* root, int maxVal){
        if(root == NULL){
            return;
        }

        if(root->val >= maxVal){
            (*good)++;
            maxVal = root->val;
        }

        dfs(good, root->left, maxVal);
        dfs(good, root->right, maxVal);

        return;
    }
    
    int goodNodes(TreeNode* root) {
        int good = 0;
        dfs(&good, root, INT_MIN);
        return good;
    }
};