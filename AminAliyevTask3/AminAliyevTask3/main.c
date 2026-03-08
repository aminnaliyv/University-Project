#include <stdio.h>
#define MAX 10
void showMatrix(double a[MAX][MAX],int size){
    printf("\n");
    for (int r=0;r<size;r++){
        for (int c=0;c<size; c++) {
            printf("%7.3f ",a[r][c]);
        }
        printf("\n");
    }
    printf("\n");
}
void UpperTriangular(double a[MAX][MAX],int size){
    for (int pivot=0;pivot<size-1;pivot++){
        for (int row=pivot+1;row<size;row++){
            double ratio=a[row][pivot]/a[pivot][pivot];
            for (int col=pivot;col<size;col++){
                a[row][col]-=ratio*a[pivot][col];
            }
        }
    }
}
int main(){
    int size;
    double A[MAX][MAX];
    printf("Matrix dimension: ");
    scanf("%d",&size);
    printf("Enter matrix values:\n");
    for (int r=0;r<size;r++){
        for (int c=0;c<size;c++){
            scanf("%lf", &A[r][c]);
        }
    }
    printf("\nOriginal Matrix:");
    showMatrix(A,size);
    UpperTriangular(A,size);
    printf("Upper Triangular Matrix:");
    showMatrix(A,size);
    return 0;
}

