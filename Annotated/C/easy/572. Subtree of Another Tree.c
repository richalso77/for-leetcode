/*
 * 解題思路：遍歷主樹，遇到值與 subRoot 相同的候選節點，就用另一支遞迴函式比較兩棵子樹的結構和值是否全部相同。若相同則記錄成功。
 *
 * 時間複雜度：O(nm)
 * 空間複雜度：O(h1+h2)
 * 分析補充：n、m 為兩棵樹節點數，h1、h2 為樹高；最壞每個候選都需 O(m) 比較。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

bool com(struct TreeNode* root, struct TreeNode* subRoot){
    if(!root){
        if(!subRoot) return 1;
        return 0;
    }
    if(!subRoot) return 0;
    
    if(root->val == subRoot->val){
        if (com(root->left, subRoot->left) && com(root->right, subRoot->right)) 
            return 1;
        return 0;
    }
    
    return 0;
}

void travel(struct TreeNode* root, struct TreeNode* subRoot, bool *ans){
    if(!root || !subRoot) return;
    if(root->val == subRoot->val){
        if(com(root, subRoot)){
            *ans = 1;
            return;
        }     
    }
    travel(root->left, subRoot, ans);
    travel(root->right, subRoot, ans);
}

bool isSubtree(struct TreeNode* root, struct TreeNode* subRoot){
    bool ans = 0;
    travel(root, subRoot, &ans);
    return ans;
}
