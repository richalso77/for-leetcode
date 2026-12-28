/*
 * 解題思路：先依序遞迴走訪所有 children，再把根節點值寫入 ans 並增加 returnSize，得到 N 元樹後序走訪序列。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h) 輔助；回傳陣列固定配置 100000 個 int
 * 分析補充：n 為節點數，h 為樹高；固定配置容量依賴輸入上限。
 */

/**
 * Definition for a Node.
 * struct Node {
 *     int val;
 *     int numChildren;
 *     struct Node** children;
 * };
 */

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

void travel(struct Node* root, int* returnSize, int *ans){
    if (!root) return;
    for (int i = 0; i < root->numChildren; i++){
        travel(root->children[i], returnSize, ans);
    }

    ans[(*returnSize)++] = root->val;
}

int* postorder(struct Node* root, int* returnSize) {
    (*returnSize) = 0;
    int *ans = malloc(100000*sizeof(int));
    travel(root, returnSize, ans);
    return ans;
}
