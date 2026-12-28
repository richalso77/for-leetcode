/*
 * 解題思路：此檔實際是 tree2str，與題目 606 的程式完全相同：前序走訪二元樹、逐步寫入值與括號，並保留缺少左子樹但有右子樹時的空括號。
 *
 * 時間複雜度：O(n+L)（以檔內現有程式為準）
 * 空間複雜度：O(h) 輔助；回傳字串固定配置 80000 bytes
 * 分析補充：題號 671 要求第二小節點值，但此檔未實作該題；n 為節點數、h 為樹高、L 為輸出字元數。保留原始內容，不將它誤標為已解出 671。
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
