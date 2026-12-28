/*
 * 解題思路：後序遞迴求左右子樹原始值總和 a、b，將目前節點改成 |a-b| 並加入全樹 tilt；向上回傳 a+b+原本節點值。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；原地覆寫節點值，此副作用來自原程式。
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
    int a = travel(root->left, ans);
    int b = travel(root->right, ans);
    int temp = root->val;
    (b > a) ? (root->val = b-a) : (root->val = a-b);
    (*ans) += root->val;
    return a+b+temp;
}

int findTilt(struct TreeNode* root){
    int ans = 0;
    travel(root, &ans);
    return ans;
}
