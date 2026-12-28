/*
 * 解題思路：對二元樹中序走訪（左、根、右），檢查走訪到的值是否嚴格遞增。small 記錄上一個值，check 用來處理第一個值恰為 INT_MIN 的情況。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；最壞 O(n) 堆疊。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

bool travel (struct TreeNode* root, int *small, int *check){
    if (!root) return 1;
    
    if (!travel(root->left, small, check))
        return 0;
    
    if (root->val < (*small))
        return 0;
    if (root->val == (*small)){
        if ((*check) == root->val && (*check) == INT_MIN)
            (*check) = 0;
        else
            return 0;
    }
    (*small) = root->val;
    if (!travel(root->right, small, check))
        return 0;
    return 1;
}

bool isValidBST(struct TreeNode* root){
    int small = INT_MIN;
    int check = INT_MIN;
    return travel(root, &small, &check);
}
