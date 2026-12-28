/*
 * 解題思路：先記錄根節點，再遞迴左、右子樹，藉由全域 size 追蹤結果寫入索引，實現前序走訪。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h) 輔助；結果使用固定 100 個 int
 * 分析補充：n 為節點數，h 為樹高；全域 ans 非 malloc 配置，與原始回傳介面註解要求不一致，且容量固定。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */


/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int ans[100];
int size;

void travel(struct TreeNode* T){
    if (!T) 
        return;
    ans[size] = T->val;
    size++;
    travel(T->left);
    travel(T->right);
    return;
}

int* preorderTraversal(struct TreeNode* root, int* returnSize){
    size = 0;
    travel(root);
    *returnSize = size;
    return ans;
}
