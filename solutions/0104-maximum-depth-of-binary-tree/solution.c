int maxDepth(struct TreeNode* root) {
    if ( root == NULL ) {
        return 0;
    }

    int esq = maxDepth(root->left);
    int dir = maxDepth(root->right);

    if ( esq > dir ) {
        return 1+esq;
    } else return 1+dir;
}
