#include <stdio.h>
#include <stdlib.h>

int InsertSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
    return 0;
}//插入排序 q1
void findMajorityElement(int a[], int n) {
    if (n <= 0) return;

    int candidate = a[0];
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = a[i];
            count = 1;
        } else if (a[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }

    int actualCount = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == candidate) {
            actualCount++;
        }
    }

    if (actualCount > n / 2) {
        printf("出现次数超过所有元素一半的元素，它是：%d\n", candidate);
    } else {
        printf("不存在出现次数超过所有元素一半的元素\n");
    }
}//摩尔投票法 q2

void printArray(int A[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}
int main() {
    system("chcp 65001");

    int arr[] = {12, 12, 12, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("原数组: \n");
    printArray(arr, n);
    findMajorityElement(arr, n);
    return 0;
}