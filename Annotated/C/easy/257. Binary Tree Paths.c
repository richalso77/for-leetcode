/*
 * 解題思路：DFS 將沿途節點值寫入共用 temp，step 描述當前路徑長度。遇到葉節點時，依序把暫存值格式化成以 -> 串接的字串並存入結果，返回後自然覆寫路徑。
 *
 * 時間複雜度：O(n+P)
 * 空間複雜度：O(h) 輔助（temp 固定 100）；輸出 O(P)
 * 分析補充：n 為節點數，h 為樹高，P 為所有輸出路徑長度總和（固定寬度整數）；最壞 P 可達 O(nh)。固定結果容量 100。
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

void test(struct TreeNode* root, int* returnSize, char**ans, int* temp, int step){
    if (!root)  return;     
    temp[step++] = root -> val;
    
    if (!root->left && !root->right){
        ans[*returnSize] = malloc(50*sizeof(char)*step);
        int index = 0;
        for(int i = 0; i < step-1; i++){
            index += sprintf(ans[*returnSize]+index,"%d->",temp[i]);
        }
        
        sprintf(ans[*returnSize]+index,"%d",temp[step-1]);
        (*returnSize)++;
        return;
    }
    
    test(root->left, returnSize, ans, temp, step);
    test(root->right, returnSize, ans, temp, step);
    return;
}


char ** binaryTreePaths(struct TreeNode* root, int* returnSize){
    int temp[100];
    *returnSize = 0;
    char ** ans = malloc(100*sizeof(char*));
    test(root, returnSize, ans, temp, 0);
    
    return ans;
}
