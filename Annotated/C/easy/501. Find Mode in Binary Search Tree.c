/*
 * 解題思路：以值域偏移 100000 建立頻率陣列，DFS 計算每個值出現次數，再掃描整個值域，保留出現次數最多的所有值。
 *
 * 時間複雜度：O(n+R)
 * 空間複雜度：O(R+h)（另回傳配置 O(R)）
 * 分析補充：n 為節點數，h 為樹高，R=200001 為值域大小；固定值域下可視為 O(n) 時間，但實際仍掃描 R 格。countList 未釋放。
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

void travel(struct TreeNode* root, int* countList){
    if (!root)  return;
    countList[root->val+100000]++;
    travel(root->left, countList);
    travel(root->right, countList);
}

int* findMode(struct TreeNode* root, int* returnSize){
    
    int *countList = calloc(200001,sizeof(int));
    int *ans = calloc(200001,sizeof(int));
    *returnSize = 1;
    int i;
    int temp = 0;
    
    travel(root,countList);
    
    for(i=0; i<200001; i++){
        if (countList[i] > temp){
            temp = countList[i];
            *returnSize = 1;
            ans[(*returnSize)-1] = i-100000;
        }
            
        else if (countList[i] == temp){
            
            (*returnSize) ++;
            ans[(*returnSize)-1] = i-100000;

        }
    }
    

    
    return ans;
}
