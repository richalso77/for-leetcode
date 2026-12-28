/*
 * 解題思路：依序對所有 children 遞迴計算深度，取子節點深度最大值加一。空節點回傳 0。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為所有節點數，h 為 N 元樹高度；樹的所有邊總數 O(n)。
 */

/**
 * Definition for a Node.
 * struct Node {
 *     int val;
 *     int numChildren;
 *     struct Node** children;
 * };
 */

int maxDepth(struct Node* root) {
    if (!root) return 0;
    int temp = 0;
    int a = 0;
    for (int i=0; i<root->numChildren; i++){
        temp = maxDepth(root->children[i]);
        if (a < temp) a = temp;
    }
    return a+1;
}
