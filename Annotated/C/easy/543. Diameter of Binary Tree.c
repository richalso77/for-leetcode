/*
 * 解題思路：後序取得左右子樹的高度 a、b。以 a+b 更新經過目前節點的最大直徑（邊數），向父節點只回傳較大高度加一。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；不重複計算高度。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int travel(struct TreeNode* root, int *ans){
    if(!root) return 0;
    int a = travel(root->left,ans);
    int b = travel(root->right,ans);
    
    if ((a+b) > (*ans)){
        (*ans) = a+b;
    }
    
    if (a>b) return a+1;
    return b+1;
}



int diameterOfBinaryTree(struct TreeNode* root){
    
    int ans = 0;
    
    int a = travel(root, &ans);
    return ans;
}
