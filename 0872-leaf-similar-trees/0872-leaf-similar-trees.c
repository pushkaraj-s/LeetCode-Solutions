/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
void dfs(struct TreeNode* root, int leaves[], int* count){
    if(root == NULL){
        return;
    }

    // Check if current node is a leaf
    if(root->left == NULL && root->right == NULL){
        leaves[(*count)++] = root->val;
        return;
    }
    
    // Traverse left first , then right
    dfs(root->left, leaves, count);
    dfs(root->right, leaves, count);
}

bool leafSimilar(struct TreeNode* root1, struct TreeNode* root2) {
    int leaves1[200];
    int leaves2[200];

    int count1 = 0;
    int count2 = 0;

    dfs(root1, leaves1, &count1);
    dfs(root2, leaves2, &count2);

    // Different number of leaves means not similar
    if(count1 != count2){
        return false;
    }

    for(int i=0; i < count1; i++){
        if(leaves1[i] != leaves2[i]){
            return false;
        }
    }

    return true;
}