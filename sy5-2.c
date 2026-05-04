#include <stdio.h>
#include <stdlib.h> 

int maxSubArraySum(int A[], int n) {
    int max_so_far = A[0];   // 全局最大子段和
    int current_max = A[0];  // 以当前元素结尾的最大子段和

    for (int i = 1; i < n; i++) {
        // 判断是加上当前元素更大，还是从当前元素重新开始更大
        if (current_max + A[i] > A[i]) {
            current_max = current_max + A[i];
        } else {
            current_max = A[i];
        }
        // 更新全局最大子段和
        if (current_max > max_so_far) {
            max_so_far = current_max;
        }
    }

    return max_so_far;
}


int main() {
    // 解决 VS Code 终端乱码
            // 第一个元素，当前最大和就是它本身
            current_max = A[i];
    // 样例数据
    int a[] = {-2, 11, -4, 13, -5, -2};
    int n = sizeof(a) / sizeof(a[0]);

    printf("序列 A 为: ");
    for(int i = 0; i < n; i++) printf("%d ", a[i]);
    
    int result = maxSubArraySum(a, n);
    
    printf("\n该序列的最大子段和为: %d\n", result);

    return 0;
}