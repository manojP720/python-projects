#include <stdio.h>
#define MAX 100
struct Stack {
    int top;
    int arr[MAX];
};

void readSpare (struct Sparse s[]){
    int rows , cols , i , j , k = 0;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    
    s[0].row = rows;
    s[0].col = cols;
}