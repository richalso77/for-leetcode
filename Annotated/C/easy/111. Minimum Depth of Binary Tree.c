/*
 * 解題思路：遞迴求左右子樹最短的根至葉深度；葉節點回傳 1。若只有一個子樹，必須走存在的子樹，兩者皆存在時才取較小值加一。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */


int minDepth(struct TreeNode* root){
    if(!root)
        return 0;
    int a = minDepth(root->left);
    int b = minDepth(root->right);
    
    if (!a && !b)
        return 1;
    if (!a || !b)
        return (a+b+1);
    
    return a>b ? b+1 :a+1;
}
