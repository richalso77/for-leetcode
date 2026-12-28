/*
 * 解題思路：DFS 以 index 表示所在層數，將節點值加到該層總和、計數加一並更新最大的層數。走訪完後各層總和除以節點數。
 *
 * 時間複雜度：O(n+B)
 * 空間複雜度：O(h+B)（含結果）
 * 分析補充：n 為節點數，h 為樹高，B=10000 為兩個 calloc 陣列的固定容量；count 未釋放。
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

void travel(struct TreeNode* root, int* returnSize, int index, double *ans, int *count){
    if(!root) return;
    if (index+1 > (*returnSize)) (*returnSize) = index+1;
    ans[index] += root->val;
    count[index]++;
    travel(root->left, returnSize, index+1, ans, count);
    travel(root->right, returnSize, index+1, ans, count);
}


double* averageOfLevels(struct TreeNode* root, int* returnSize){
    (*returnSize) = 0;
    double *ans = calloc(10000,sizeof(double));
    int *count = calloc(10000,sizeof(int));
    travel(root, returnSize, 0, ans, count);
    
    for (int i = 0; i < (*returnSize); i++){
        ans[i] /= count[i];
    }
    return ans;
}
