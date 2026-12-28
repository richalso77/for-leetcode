/*
 * 解題思路：分別 DFS 尋找 x、y，透過回傳狀態區別找到的節點是否為目前子樹根，向上回填父節點值及深度計數；最後檢查父親不同且深度相同。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)
 * 分析補充：n 為節點數，h 為樹高；原碼每往上一層將深度計數加兩次，數值非正常深度，但可用於等深比較。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int travel(struct TreeNode* root, int x, int *f, int *d){
    if (!root) return 0;
    if (root->val == x){
        *d = 1;
        return 1;
    }
    int a = travel(root->left, x, f, d);
    int b = travel(root->right, x, f, d);
    
    if (a || b){
        (*d) ++;
    }
    if (a == 1){
        *f = root->val;
        
    }
    if (b == 1){
        *f = root->val;
    }
    
        if (a || b){
        (*d) ++;
        return 2;
    }

    return 0;
}

bool isCousins(struct TreeNode* root, int x, int y){
    int xf = 0;
    int xd = 0;
    int yf = 0;
    int yd = 0;
    int temp = travel(root, x, &xf, &xd);
    temp = travel(root, y, &yf, &yd);
    if (xf != yf){
        if (xd == yd)
            return 1;
    }
    return 0;
}
