#include <stdio.h>
#include <stdlib.h>

// 比较函数，用于 qsort 升序排序
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main() {
    // 解决 VS Code 终端乱码问题
    system("chcp 65001 > nul");

    int n;
    while (scanf("%d", &n) != EOF && n != 0) {
        int tj[2000], qi[2000];

        // 输入田忌的马速
        for (int i = 0; i < n; i++) scanf("%d", &tj[i]);
        // 输入齐王的马速
        for (int i = 0; i < n; i++) scanf("%d", &qi[i]);

        // 排序：从小到大
        qsort(tj, n, sizeof(int), compare);
        qsort(qi, n, sizeof(int), compare);

        int tj_l = 0, tj_r = n - 1; // 田忌的最慢和最快
        int qi_l = 0, qi_r = n - 1; // 齐王的最慢和最快
        int money = 0;

        while (tj_l <= tj_r) {
            if (tj[tj_r] > qi[qi_r]) {
                // 田忌最快的马能赢齐王最快的
                money += 200;
                tj_r--; qi_r--;
            } else if (tj[tj_l] > qi[qi_l]) {
                // 田忌最慢的马能赢齐王最慢的
                money += 200;
                tj_l++; qi_l++;
            } else {
                // 否则：用田忌最慢的马去消耗齐王最快的马
                if (tj[tj_l] < qi[qi_r]) {
                    money -= 200;
                }
                // 注意：如果相等则 money 不变
                tj_l++;
                qi_r--;
            }
        }
        printf("%d\n", money);
    }

    return 0;
}