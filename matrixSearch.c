#include <stdio.h>
int main(){
    int n,m;
    printf("Enter the num of rows of the matrix: ");
    scanf("%d", &m);
    printf("Enter the num of cols of the matrix: ");
    scanf("%d", &n);

    int matrix[m][n];

    printf("Enter the elements of the matrix (%dx%d):\n", n, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {

        }
    }
}