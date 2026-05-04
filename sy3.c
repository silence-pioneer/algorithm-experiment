#include <stdio.h>
#include <stdlib.h>
void Merge(int a[], int p, int q, int r) {

    int n1=q-p + 1;

    int n2=r-q;

    int *L=(int *)malloc(n1 * sizeof(int));
    int *R=(int *)malloc(n2 * sizeof(int));
    int i, j, k;

    for (i = 0; i < n1; i++) {
        L[i] = a[p + i];
    }

    for (j = 0; j < n2; j++) {
        R[j] = a[q + 1 + j];
    }

    i = 0;
    j = 0;
    k = p;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            a[k++] = L[i++];
        } else {
            a[k++] = R[j++];
        }
    }

    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];

    free(L);
    free(R);
}

void MergeSort(int a[], int p, int r) {
    if (p < r) {
        int q = p + (r - p) / 2;
        MergeSort(a, p, q);
        MergeSort(a, q + 1, r);
        Merge(a, p, q, r);
    }
}

void print(int a[], int n) {
    int i; 
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    system("chcp 65001");
    int n;
    printf("请输入数组元素的个数：");
    scanf("%d", &n);

    int arr[n];
    printf("请输入 %d 个整数，用空格分隔：\n", n);
    int i;
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\n归并排序前：");
    print(arr, n);

    MergeSort(arr, 0, n - 1);

    printf("归并排序后：");
    print(arr, n);

    return 0;
}