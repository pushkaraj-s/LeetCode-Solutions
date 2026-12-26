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
    int countFromNode(TreeNode* node, long long targetSum){
        if(node == nullptr){
            return 0;
        }

        int count = 0;

        targetSum -= node->val;

        if(targetSum == 0){
            count++;
        }

        count += countFromNode(node->left, targetSum);
        count += countFromNode(node->right, targetSum);

        return count;
    }

    int pathSum(TreeNode* root, int targetSum) {
        if(root == nullptr){
            return 0;
        }

        int count = countFromNode(root, targetSum);

        count += pathSum(root->left, targetSum);
        count += pathSum(root->right, targetSum);

        return count;
    }
};