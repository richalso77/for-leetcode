/*
 * 解題思路：深度優先遞迴取得左右子樹深度，空節點深度為 0；取兩者最大值加一即為目前節點深度。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高，退化成鏈時空間 O(n)。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */



int maxDepth(struct TreeNode* root){
    if (!root) return 0;
    int a = maxDepth(root->left);
    int b = maxDepth(root->right);
    return a > b ? a+1:b+1;
}
