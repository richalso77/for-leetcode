/*
 * 解題思路：同步遞迴兩棵二元樹，比較目前節點是否同時為空、值是否相等，再比對左右子樹；出現差異立即回傳 false。
 *
 * 時間複雜度：O(min(n,m))（最壞每對對應節點皆比較）
 * 空間複雜度：O(min(h1,h2)+1)
 * 分析補充：n、m 為兩棵樹節點數，h1、h2 為樹高。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */


bool isSameTree(struct TreeNode* p, struct TreeNode* q){
    
    if (p == NULL){
        if (q == NULL)
            return true;
        else
            return false;
    }
    else if (q == NULL)
        return false;
    
    if (p->val != q->val)
        return false;
    if (isSameTree(p->left, q->left) == false)
        return false;
    if (isSameTree(p->right, q->right) == false)
        return false;
    
    return true;
}
