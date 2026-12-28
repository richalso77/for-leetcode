/*
 * 解題思路：後序遞迴同時求子樹高度與平衡狀態：空樹回傳 1，不平衡回傳 0；若任一子樹不平衡或左右高度差超過 1，向上回傳 0，否則回傳較高值加一。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；整棵樹每節點僅處理一次。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int com(struct TreeNode* T){
    if(!T)
        return 1;
    
    int a = com(T->left);
    int b = com(T->right);
    
    if (!a || !b)
        return 0;
    
    if (a>b){
        if ((a-b)>1)
            return 0;
        return (a+1);
    }
    
    if ((b-a)>1)
        return 0;
    
    return (b+1);
}

bool isBalanced(struct TreeNode* root){
    
    if (com(root))
        return 1;
    
    return 0;
}
