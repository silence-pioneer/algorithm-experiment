#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// 定义求最大值的函数
int max(int a, int b) {
    return (a > b) ? a : b;
}

void solveLCS() {
    char A[100], B[100];
    
    printf("请输入第一个序列 A: ");
    scanf("%s", A);
    printf("请输入第二个序列 B: ");
    scanf("%s", B);

    int n = strlen(A);
    int m = strlen(B);
    int dp[n + 1][m + 1];
    for (int i = 0; i <= n; i++) dp[i][0] = 0;
    for (int j = 0; j <= m; j++) dp[0][j] = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (A[i - 1] == B[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    printf("\n最长公共子序列的长度为: %d\n", dp[n][m]);
    char lcs_str[100];
    int index = dp[n][m];
    lcs_str[index] = '\0'; 

    int i = n, j = m;
    while (i > 0 && j > 0) {
        if (A[i - 1] == B[j - 1]) {
            lcs_str[index - 1] = A[i - 1]; 
            i--; j--; index--;
        } else if (dp[i - 1][j] > dp[i][j - 1]) {
            i--;
        } else {
            j--;
        }
    }
    printf("具体的一个最长公共子序列为: %s\n", lcs_str);
}

int main() {
    system("chcp 65001 > nul");
    
    solveLCS();
    
    return 0;
} 