#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int weight;
    int value;
    double unit_value;
} Item;
int choose (Item* items, int n, int W){
    for(int i = 0; i < n; i++){
        items[i].unit_value = (double)items[i].value / items[i].weight;
    }
    // 按单位价值排序
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - 1 - i; j++){
            if(items[j].unit_value < items[j + 1].unit_value){
                Item temp = items[j];
                items[j] = items[j + 1];
                items[j + 1] = temp;
            }
        }
    }
    int total_value = 0;
    for(int i = 0; i < n; i++){
        if(W >= items[i].weight){
            W -= items[i].weight;
            total_value += items[i].value;
        } else {
            total_value += items[i].unit_value * W;
            break;
        }
    }
        return total_value;

}
int main() {
    // 解决 VS Code 终端乱码
    system("chcp 65001 > nul");

    int n, W;
    printf("请输入物品数量和背包容量: ");
    scanf("%d %d", &n, &W);

    Item* items = (Item*)malloc(n * sizeof(Item));
    printf("请输入每个物品的重量和价值:\n");
    for(int i = 0; i < n; i++){
        scanf("%d %d", &items[i].weight, &items[i].value);
    }

    int max_value = choose(items, n, W);
    printf("背包中物品的最大总价值为: %d\n", max_value);

    free(items);
    return 0;
}