/*
 * 解題思路：對每一個非空節點交換 left 與 right 指標，接著遞迴反轉交換後的兩棵子樹；最後回傳原本的根指標。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；原地修改樹。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */


void invert(struct TreeNode* root){
    if(!root)
        return;
    struct TreeNode* temp = root->left;
    
    root->left = root->right;
    root->right = temp;
    
    invert(root->left);
    invert(root->right);
    return;
}

struct TreeNode* invertTree(struct TreeNode* root){
    
    invert(root);
    return root;
}
