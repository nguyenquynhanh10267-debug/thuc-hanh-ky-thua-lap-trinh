/*Viết chương trình in ra tất cả các dãy con của một dãy cho trước. Ví dụ dãy 1 3 4 2 có các dãy con sau:
1
1 3
1 3 4
1 3 4 2
3
3 4
3 4 2
4
4 2
2
*/
#include<stdio.h>
int main(){
    int n;
    printf("Nhap so phan tu cua day: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap cac phan tu cua day: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Cac day con cua day la:\n");
    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            for(int k = i; k <= j; k++){
                printf("%d ", arr[k]);
            }
            printf("\n");
        }
    }
    return 0;
}
