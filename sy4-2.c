#include <stdio.h>
#include <stdlib.h>

// 定义求两个数最大值的函数
int max(int a, int b) {
    return (a > b) ? a : b;
}

void solve() {
    int R, C;
    scanf("%d %d", &R, &C);

    int grid[105][105];
    int dp[105][105];

    // 读取输入数据
    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            scanf("%d", &grid[i][j]);
        }
    }

    // 动态规划填充 dp 数组
    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            if (i == 1 && j == 1) {
                dp[i][j] = grid[i][j]; // 起点
            } else if (i == 1) {
                dp[i][j] = dp[i][j - 1] + grid[i][j]; // 第一行只能从左来
            } else if (j == 1) {
                dp[i][j] = dp[i - 1][j] + grid[i][j]; // 第一列只能从上开
            } else {
                // 核心状态转移方程
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + grid[i][j];
            }
        }
    }

    printf("%d\n", dp[R][C]);
}

int main() {
    // 解决 VS Code 环境下的中文乱码
    system("chcp 65001 > nul");

    int T;
    if (scanf("%d", &T) != 1) return 0; // 读取测试数据组数

    while (T--) {
        solve();
    }

    return 0;
}