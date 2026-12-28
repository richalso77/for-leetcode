/*
 * 解題思路：DFS 走訪每條根至葉路徑，將經過節點值累加至 sum。利用回傳 0 表示空節點、1 表示已處理非空節點、-1 表示找到目標路徑；一旦找到即向上傳遞成功。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

    
int count(struct TreeNode* T, int targetSum, int sum){
    if(!T)
        return 0;
    int a = count(T->left,targetSum,sum+T->val);
    
    if (a==-1)
        return -1;
    
    int b = count(T->right,targetSum,sum+T->val);
    
    if (b==-1)
        return -1;
    
    if(!a && !b){
        if(T->val + sum == targetSum)
            return -1;
    }
    
    return 1;
    
    
}
    

bool hasPathSum(struct TreeNode* root, int targetSum){
    if(!root)
        return 0;
    
    if (count(root,targetSum,0) == -1)
        return 1;
    
    return 0;
    
}
