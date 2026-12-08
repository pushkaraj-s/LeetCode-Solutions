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

    int maxLevelSum(TreeNode* root) {
        /*    
            989
            / \
         Null   10250
                /     \
            98693    -89388
                        \
                        -32127
        */

        if(root->left == nullptr && root->right == nullptr){
            return 1;
        }

        queue<TreeNode*> q;

        q.push(root);
        int currSum = root->val;
        int maxSum = root->val;
        int currLevel = 0;
        int ansLevel = 1;

        while(!q.empty()){
            int size = q.size();
            currSum = 0;
            currLevel++;

            for(int i=0; i < size; i++){
                TreeNode* temp = q.front();
                q.pop();

                currSum += temp->val;

                if(temp->left != NULL){
                    q.push(temp->left);
                }

                if(temp->right != NULL){
                    q.push(temp->right);
                }
            }

            if(currSum > maxSum){
                maxSum = currSum;
                ansLevel = currLevel;
            }
        }

        return ansLevel;
    }
};