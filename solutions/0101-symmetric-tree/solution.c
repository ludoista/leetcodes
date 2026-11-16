/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
bool verOEspelho( struct TreeNode* root, struct TreeNode* espelho ) {
    if ( root == NULL && espelho == NULL ) return true;
    if ( root == NULL || espelho == NULL ) return false;
    if ( root->val != espelho->val ) {
        return false;
    }

    return verOEspelho( root->left, espelho->right ) && verOEspelho( root->right, espelho->left );
}

bool isSymmetric(struct TreeNode* root) {
    if ( root ==  NULL ) return true;
    return verOEspelho(root->left, root->right);
}
