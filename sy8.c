#include <stdio.h>
#include <stdlib.h>
//给定n个货箱,货箱i 重为 wi， 船可以装载的货箱总重量为 W。 货箱装载问题是在不超过载重量的前提下装载尽可能重的货箱。
//解空间 假设解可以由向量 (x1,x2,…,xn)表示，xi∈{0,1}, xi =1 表示货箱 i 被装上船， xi =0表示货箱 i 不装上船。

int box(int n, int *w, int W) {
    int x[n];
    for(int i=0; i<n; i++){
        x[i] = 0;
    }
    int maxWeight = 0;
    for(int i=0; i<(1<<n); i++){
        int currentWeight = 0;
        for(int j=0; j<n; j++){
            if(i & (1<<j)){
                currentWeight += w[j];
            }
        }
        if(currentWeight <= W && currentWeight > maxWeight){
            maxWeight = currentWeight;
        }
    }
    return maxWeight;

}
int main() {
    system("chcp 65001 > nul");
    int n = 5; // 货箱数量
    int w[] = {10, 20, 30, 40, 50}; // 货箱重量
    int W = 100; // 船的载重量
    int result = box(n, w, W);
    printf("最大装载重量: %d\n", result);
    return 0;
}