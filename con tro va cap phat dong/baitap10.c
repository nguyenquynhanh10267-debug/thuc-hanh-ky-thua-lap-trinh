/*Viết chương trình nhập vào 2 ma trận vuông cùng kích thước n*n, trong đó n nhập từ bàn phím.
 Sau đó tính tổng và tích của hai ma trận đó và đưa kết quả ra màn hình.
Yêu cầu sử dụng cấp phát động để cấp phát bộ nhớ cho các ma trận.
*/
#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    printf("Nhap khich thuoc ma tran vuong:");
    scanf("%d", &n);
    int mt1[n][n], mt2[n][n], sum[n][n], product[n][n];
    printf("Nhap ma tran thu nhat: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("Nhap phan tu [%d][%d]: ",i, j);
            scanf("%d", &mt1[i][j]);

        }
    }
    printf("Nhap ma tran thu hai: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("Nhap phan tu [%d][%d]: ",i, j);
            scanf("%d", &mt2[i][j]);
        }
    }
    printf("Hai ma tran vua nhap la: \n");
    printf("Ma tran thu nhat: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ", mt1[i][j]);
        }
        printf("\n");
    }
    printf("Ma tran thu hai: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ", mt2[i][j]);
        }
        printf("\n");
    }
    //tinh tong va tich
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            sum[i][j] = mt1[i][j] + mt2[i][j];
            product[i][j] = 0;
            for(int k=i;k<n;k++){
                product[i][j] = mt1[i][k] * mt2[k][j];
            }
        }
    }
    printf("Tong hai ma tran la: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    printf("Tich hai ma tran la: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }
    return 0;
}