#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

int Fibonacci(int n){
    if (n<0){
        printf("For getting result of your input enter a positive value!\n");
        return -1;
    }
    int *prev=(int*)malloc(sizeof(int));
    int *curr=(int*)malloc(sizeof(int));
    int *next=(int*)malloc(sizeof(int));
    *prev=0;
    *curr=1;
    printf("Fibonacci Sequence (%d terms):\n", n);
    if (n>=1){
        printf("%d ",*prev);
    }
    if (n>=2){
        printf("%d ",*curr);
    }
    for (int i=3;i<=n;i++){
        *next=*prev+*curr;
        printf("%d ",*next);
        *prev=*curr;
        *curr=*next;
    }
    int temp=*curr;
    free(prev);
    free(curr);
    free(next);
    return temp;
}
void testFibonacci(){
    printf("Testing values:\n");
    assert(Fibonacci(5)==3);
    assert(Fibonacci(10)==34);
    assert(Fibonacci(4)==2);
    printf("All tests passed successfully!\n");
}
int main(){
    int n;
    printf("Enter number of Fibonacci terms(n>=0): ");
    scanf("%d", &n);
    testFibonacci();
    Fibonacci(n);
    return 0;
}


