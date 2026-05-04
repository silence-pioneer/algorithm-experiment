#include <stdio.h>
#include <stdlib.h>
#define MAX 5  // 数塔的高度

// 求两个数最大值的辅助函数
int max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    system("chcp 65001");
    // 1. 定义数塔并初始化（对应图中数据）
    int tower[MAX][MAX] = {
        {9},
        {12, 15},
        {10, 6, 8},
        {2, 18, 9, 5},
        {19, 7, 10, 4, 16}
    };

    // 2. 定义DP空间，为了节省空间，我们可以直接在原数组上进行操作
    // 这里为了演示清晰，使用 tower 数组本身进行累加覆盖
    
    int n = MAX;

    // 3. 动态规划过程：从倒数第二层开始向上计算
    for (int i = n - 2; i >= 0; i--) {      // 从第3层开始向上
        for (int j = 0; j <= i; j++) {     // 遍历当前层的每一个节点
            // 关键步骤：当前节点值 += max(左下方值, 右下方值)
            tower[i][j] = tower[i][j] + max(tower[i+1][j], tower[i+1][j+1]);
        }
    }

    // 4. 输出结果
    // 最终计算出的结果会汇聚到 tower[0][0]
    printf("从顶部到底层的最大路径和为: %d \n", tower[0][0]);

    return 0;
}