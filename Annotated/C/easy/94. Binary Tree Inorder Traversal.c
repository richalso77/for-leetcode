/*
 * 解題思路：遞迴左子樹、記錄根節點值、再遞迴右子樹。利用傳址的 locate/returnSize 追蹤結果寫入位置。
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

void travel(struct TreeNode* root, int *locate){
    if (root == NULL)
        return;
    
    travel(root->left,locate);
    ans[*locate] = root->val;
    *locate += 1;
    travel(root->right,locate);
}


int* inorderTraversal(struct TreeNode* root, int* returnSize){
    *returnSize = 0;
    
    travel(root, returnSize);
    
    return ans;
}
