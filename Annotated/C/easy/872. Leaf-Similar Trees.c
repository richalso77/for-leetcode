/*
 * 解題思路：依從左到右的 DFS 收集兩棵樹的葉節點序列，先比較長度，再逐項比較葉值；完全相同才回傳 true。
 *
 * 時間複雜度：O(n+m)
 * 空間複雜度：O(max(h1,h2)+B)；B=200（兩個固定陣列）
 * 分析補充：n、m 為兩棵樹節點數，h1、h2 為樹高。兩組固定容量陣列未釋放；若依輸入動態配置，收集葉節點的空間為 O(葉數)。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

void travel(struct TreeNode* root, int *t, int *index){
    if (!root) return;
    if (!root->left && !root->right){
        t[(*index)++] = root->val;
        return;
    }
    travel(root->left, t, index);
    travel(root->right, t, index);
}

bool leafSimilar(struct TreeNode* root1, struct TreeNode* root2){
    int index1 = 0, index2 = 0;
    int *a = malloc(200*sizeof(int));
    int *b = malloc(200*sizeof(int));
    travel(root1, a, &index1);
    travel(root2, b, &index2);
    if (index1 != index2) return 0;
    for (int i = 0; i < index1; i++){
        if (a[i] != b[i]) return 0;
    }
    return 1;
}
