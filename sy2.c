#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int*b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void permutation(int* arr,int start,int end){
    if(start==end){
        for(int i=0;i<=end;i++){
            printf("%d",arr[i]);
        }
        printf("\n");
    }
    for(int i=start;i<=end;i++){
        swap(&arr[start],&arr[i]);
        permutation(arr,start+1,end);
        swap(&arr[start],&arr[i]);
    }

}

int main() {
    system("chcp 65001");
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i;i<=n;i++) arr[i]=i;
    printf("\n所有全排列结果如下:\n");
    permutation(arr, 0, n - 1);
    return 0;
}