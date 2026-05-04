#include <stdio.h>
#include <stdlib.h>
#define V 7  // 节点数量

// 检查是否可以为节点 v 着色
int isSafe(int graph[V][V], int color[], int v, int c) {
    for (int i = 0; i < V; i++) {
        if (graph[v][i] && color[i] == c) {
            return 0;  // 如果相邻节点已经有相同的颜色，返回0
        }
    }
    return 1;
}

// 打印结果
void printSolution(int color[]) {
    for (int i = 0; i < V; i++) {
        printf("节点 %d 颜色: %d\n", i + 1, color[i]);
    }
}
// 回溯函数
int graphColoring(int graph[V][V], int m, int color[], int v) {
    if (v == V) {
        return 1;  // 所有节点都着色完成
    }
    
    for (int c = 1; c <= m; c++) {
        if (isSafe(graph, color, v, c)) {
            color[v] = c;  // 选择颜色
            if (graphColoring(graph, m, color, v + 1)) {
                return 1;
            }
            color[v] = 0;  // 回溯
        }
    }
    return 0;
}
int main() {
    system("chcp 65001 > nul");
    // 图的邻接矩阵表示（相邻的节点为1）
    int graph[V][V] = {
        {0, 1, 0, 0, 1, 0, 0},
        {1, 0, 1, 1, 0, 0, 0},
        {0, 1, 0, 1, 0, 0, 1},
        {0, 1, 1, 0, 0, 1, 0},
        {1, 0, 0, 0, 0, 0, 1},
        {0, 0, 0, 1, 0, 0, 0},
        {0, 0, 1, 0, 1, 0, 0}
    };

    int m = 4;  // 使用4种颜色
    int color[V];  // 存储节点的颜色
    for (int i = 0; i < V; i++) {
        color[i] = 0;  // 初始化颜色
    }

    if (graphColoring(graph, m, color, 0)) {
        printSolution(color);  // 输出着色结果
    } else {
        printf("没有找到符合条件的着色方案\n");
    }

    return 0;
}