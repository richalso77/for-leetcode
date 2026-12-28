/*
 * 解題思路：對 BST 進行中序走訪，將讀到的值建立為新節點，依序接到結果鏈的 right 指標。以虛擬根 empty 簡化第一個節點的連結。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h) 輔助；新樹 O(n) 輸出
 * 分析補充：n 為節點數，h 為樹高；沒有直接重用原節點；虛擬根未釋放。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */



struct TreeNode* travel(struct TreeNode* root, struct TreeNode* temp){
    if (!root) return temp;
    if (!temp) return temp;
    if (root->left){
        temp = travel(root->left, temp);
    }
     
    temp->right = (struct TreeNode*)calloc(1, sizeof(struct TreeNode));
    temp = temp->right;
    temp->val = root->val;
    if (root->right){
        temp = travel(root->right, temp);
    }

    return temp;    
}

struct TreeNode* increasingBST(struct TreeNode* root){
    struct TreeNode* empty = (struct TreeNode*)calloc(1, sizeof(struct TreeNode));
    struct TreeNode* i = travel(root, empty);
    
    return empty->right;
}
