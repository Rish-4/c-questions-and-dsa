#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of rows and columns: ");
    scanf("%d", &n);

    int matrix[n][n];
    int new[n][n];


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Enter the element for matrix[%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("Given matrix is: \n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i<n; i++){
        for (int j = 0; j<n; j++){
            new[j][n-1-i] = matrix[i][j];
        }
    }
    printf("Matrix after 90 degree rotation is: \n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", new[i][j]);
        }
        printf("\n");
    }
}