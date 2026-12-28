/*
 * 解題思路：遞迴枚舉區間內每個數作根，分別產生全部左、右子樹，再做笛卡兒積組合。空區間回傳含 NULL 的一個選項，使所有形狀都能形成。
 *
 * 時間複雜度：O(C_n+3^n)（以節點建立與遞迴呼叫計）
 * 空間複雜度：O(C_n+B·3^n) 累計配置（B=5000）；遞迴堆疊 O(n)
 * 分析補充：C_n 為第 n 個 Catalan 數，表示答案數量。未深複製子樹，實際會共享子樹；若獨立保存每棵完整樹需 O(n·C_n)。非空呼叫固定配置 B 個指標且中間陣列未釋放，容量亦受 B 限制。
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

struct TreeNode** build(int start, int end, int *size){
    if (start > end){
        struct TreeNode** temp = (struct TreeNode**)malloc(sizeof(struct TreeNode*));
        temp[0] = 0;
        *size = 1;
        return temp;
    }
    
    struct TreeNode** temp = (struct TreeNode**)malloc(5000 * sizeof(struct TreeNode*));
    *size = 0;
    int i,j,k;
    for (i = start; i <= end; i++){
        int l_size = 0;
        int r_size = 0;
        struct TreeNode** left = build(start, i-1, &l_size);
        struct TreeNode** right = build(i+1, end, &r_size);
        
        for (j = 0; j < l_size; j++){
            for (k = 0; k < r_size; k++){
                temp[*size] = (struct TreeNode*)malloc(sizeof(struct TreeNode));
                temp[*size]->val = i;
                temp[*size]->left = left[j];
                temp[*size]->right = right[k];
                (*size)++;
            }
        }
    }
    return temp;
}

struct TreeNode** generateTrees(int n, int* returnSize){
 

    return build(1, n, returnSize);
}
