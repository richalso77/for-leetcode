/*
 * 解題思路：每次以有序陣列區段的中間元素建立根節點，使用 loca 與 numsSize 描述子區間，再遞迴構建左右子樹，使高度平衡。
 *
 * 時間複雜度：O(n)
 * 空間複雜度：O(log n) 輔助；建立 n 個輸出節點 O(n)
 * 分析補充：n 為陣列長度；依題意非空，遞迴深度 O(log n)。
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */


struct TreeNode* travel(int* x, int numsSize,int loca){
    
    struct TreeNode * T = calloc(1,sizeof(struct TreeNode));
    
    int a;
    a = (numsSize)/2;
    
    T->val = x[a+loca];
    
    if (a>0){
        T->left = travel(x,a,loca);
    }
    
    if ((numsSize-1)/2 > 0){
        T->right = travel(x,numsSize-a-1,a+1+loca);
    }
    
    return T;
}

struct TreeNode* sortedArrayToBST(int* nums, int numsSize){
    
    
    
    return  travel(nums, numsSize, 0);
    
    
    
}
