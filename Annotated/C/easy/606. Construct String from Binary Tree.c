/*
 * 解題思路：前序遞迴輸出節點值及括號，透過 index 追蹤寫入位置。有右子樹時即使左邊不存在也保留空括號，避免樹形歧義；僅有左子樹時省略右括號組。
 *
 * 時間複雜度：O(n+L)
 * 空間複雜度：O(h) 輔助；回傳字串固定配置 80000 bytes
 * 分析補充：n 為節點數，h 為樹高，L 為輸出字元數（固定寬度整數時 O(n)）；snprintf 未扣除已用容量，安全性依賴輸出長度上限。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

void travel(struct TreeNode* root, char *ans, int *index){
    if(!root) return;
    (*index) += snprintf(ans+(*index), 80000, "%d",root->val);
    if(root->right){
        (*index) += snprintf(ans+(*index), 80000, "(");
        travel(root->left, ans, index);
        (*index) += snprintf(ans+(*index), 80000, ")(");
        travel(root->right, ans, index);
        (*index) += snprintf(ans+(*index), 80000, ")");
    }
    else if(root->left){
        (*index) += snprintf(ans+(*index), 80000, "(");
        travel(root->left, ans, index);
        (*index) += snprintf(ans+(*index), 80000, ")");
    }
    return;
}

char * tree2str(struct TreeNode* root){
    char *ans = malloc(80000*sizeof(char));
    int index = 0;
    travel(root, ans, &index);
    return ans;
}
