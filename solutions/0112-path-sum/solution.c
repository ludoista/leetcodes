/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
bool hasPathSum(struct TreeNode* root, int targetSum) {
    if ( root == NULL ) {
        return false;
    }
    if ( root->left == NULL && root->right == NULL ) {
        return (targetSum - root->val) == 0;
    }
    bool hasLeft = hasPathSum( root->left, targetSum-root->val );
    bool hasRight = hasPathSum( root->right, targetSum-root->val );

    return hasLeft || hasRight;
}
