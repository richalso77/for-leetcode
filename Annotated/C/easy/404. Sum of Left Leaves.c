/*
 * 解題思路：遞迴走訪每個節點，L 旗標表示它是否為父節點的左孩子。只有節點為葉且 L 為 true 時，才把值加到 ans。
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

void travel(struct TreeNode* root, bool L, int * ans){
    if (!root)  return;
    if (!root->left && !root->right){
        if (L){
            *ans += root->val;
        }
        return;
    }
    travel(root->left,1,ans);
    travel(root->right,0,ans);    
}

int sumOfLeftLeaves(struct TreeNode* root){
    int ans = 0;
    travel(root,0,&ans);
    return ans;
}
