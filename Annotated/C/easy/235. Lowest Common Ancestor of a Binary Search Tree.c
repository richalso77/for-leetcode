/*
 * 解題思路：後序走訪整棵樹，回傳某子樹是否含 p 或 q。若左右子樹各找到一個目標，或目前節點是其中一個而子樹找到另一個，即記錄目前節點為最近共同祖先。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；此解法未利用 BST 的大小順序縮小範圍。ans 為全域變數。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode* ans = 0;

int travel(struct TreeNode* root, struct TreeNode* p, struct TreeNode* q){
    if(!root)
        return 0;
    
    
    int a = travel(root->left,p,q);
    int b = travel(root->right,p,q);
    
    
    if (a && b){
        ans = root;
        return 0;
    }
    if (a || b){
        if((p->val == root->val) || (q->val == root->val)){
            ans = root;
            return 0;
        }
        return 1;
    }
    
    if((p->val == root->val) || (q->val == root->val))
        return 1;
    return 0;
}




struct TreeNode* lowestCommonAncestor(struct TreeNode* root, struct TreeNode* p, struct TreeNode* q) {

    
    int a = travel(root,p,q);
    return ans;
}
