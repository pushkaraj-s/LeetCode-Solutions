/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */



void dfs(int* good, struct TreeNode* root, int maxVal){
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

int goodNodes(struct TreeNode* root) {
    int good = 0;
    dfs(&good, root, INT_MIN);
    return good;
}
