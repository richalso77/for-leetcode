/*
 * 解題思路：遞迴比較左右子樹的鏡像：節點值相等，左側的左子樹須等於右側的右子樹，左側的右子樹須等於右側的左子樹。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；入口預期 root 非空。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

bool com(struct TreeNode* a, struct TreeNode* b){
    if (!a){
        if (!b)
            return true;
        else
            return false;
    }
    if (!b)
        return false;
    

    
    if (a->val != b->val)
        return false;
    
    if (!com(a->left,b->right))
        return false;
    if (!com(a->right,b->left))
        return false;
    
    return true;
}


bool isSymmetric(struct TreeNode* root){
    return com(root->left,root->right);
}
