/*
 * 解題思路：動態規劃：固定節點數 i，枚舉根的位置，左右子樹的組合數相乘。利用左右對稱，非對稱項乘二；奇數節點時另算左右同大的情形。
 *
 * 時間複雜度：O(n²)
 * 空間複雜度：O(n)
 * 分析補充：n 為節點數；temp 儲存每個節點數的答案，未 free。temp[0] 設為 0，但空子樹組合透過兩端項另外處理；題目 n>=1。
 */



int numTrees(int n){
    int i,j;
    int *temp = malloc((n+1) * sizeof(int));
    temp[0] = 0;
    temp[1] = 1;
    for (i = 2; i <= n; i++){
        temp[i] = 2 * temp[i-1];
        for (j = 1; j < i/2; j++){
            temp[i] += temp[i-j-1] * temp[j] * 2;
        }
        if (i%2)
            temp[i] += temp[(i-1)/2] * temp[(i-1)/2];
    }
    
    return temp[n];
}
