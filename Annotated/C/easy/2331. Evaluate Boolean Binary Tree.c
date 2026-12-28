/*
 * 解題思路：以遞迴計算布林運算樹：0/1 是葉節點值，2 表示 OR，3 表示 AND。使用 C 的短路運算避免不必要的子樹運算。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；複雜度以最壞須走訪全部節點計。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */


bool evaluateTree(struct TreeNode* root){
    if (!root) return 0;
    if (root->val == 1)
        return 1;
    if (root->val == 0)
        return 0;
    if (root->val == 2){
        if (evaluateTree(root->left) || evaluateTree(root->right))
            return 1;
        return 0;
    }
    if (root->val == 3){
        if (evaluateTree(root->left) && evaluateTree(root->right))
            return 1;
        return 0;
    }
    return 0;
}
