#include <stdio.h>
#include <stdlib.h>
int maxValue = 0;  // 最大价值

void knapsack(int W, int weights[], int values[], int n, int currentWeight, int currentValue, int i) {
    // 递归结束条件：遍历所有物品
    if (i == n) {
        if (currentWeight <= W) {
            // 如果当前背包的重量没有超出最大容量，更新最大价值
            if (currentValue > maxValue) {
                maxValue = currentValue;
            }
        }
        return;
    }

    knapsack(W, weights, values, n, currentWeight, currentValue, i + 1);

    if (currentWeight + weights[i] <= W) {
        knapsack(W, weights, values, n, currentWeight + weights[i], currentValue + values[i], i + 1);
    }
}

int main() {
    system("chcp 65001 > nul");
    int values[] = {60, 100, 120};  
    int weights[] = {10, 20, 30};  
    int W = 50;  // 背包的容量
    int n = sizeof(values) / sizeof(values[0]); 

    knapsack(W, weights, values, n, 0, 0, 0);

    printf("背包的最大价值为：%d\n", maxValue);

    return 0;
}