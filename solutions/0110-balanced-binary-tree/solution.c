int height(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }
    int left = height(root->left);
    int right = height(root->right);
    if (left > right) {
        return left + 1;
    } else {
        return right + 1;
    }
}

bool isBalanced(struct TreeNode* root) {
    if (root == NULL) {
        return true;
    }
    int diff = height(root->left) - height(root->right);
    if (diff >= -1 && diff <= 1 && isBalanced(root->left) && isBalanced(root->right)) {
        return true;
    } else {
        return false;
    }
}
