/*
 * 解題思路：遞迴先走訪左子樹、再走訪右子樹，最後將目前節點值寫入 ans。全域 size 控制寫入位置，最後填入 returnSize。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h) 輔助；回傳陣列固定配置 100 個 int
 * 分析補充：n 為節點數，h 為樹高；依賴題目節點數不超過固定容量。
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

int size;

void travel(struct TreeNode* root,int * ans){
    if (!root)
        return;
    travel(root->left,ans);
    travel(root->right,ans);
    ans[size] = root->val;
    size++;
    return;
}

int* postorderTraversal(struct TreeNode* root, int* returnSize){
    
    int *ans = calloc(100,sizeof(int));
    
    size = 0;
    
    travel(root,ans);
   
    *returnSize = size;
    return ans;
}
