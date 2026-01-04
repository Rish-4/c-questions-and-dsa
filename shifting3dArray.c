#include<stdio.h>
int main(){
    int rows, cols, key, temp;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int array[rows][cols];

    for(int i=0; i<rows; i++){
        for (int j = 0; j<cols; j++){
            printf("Enter the element for array[%d][%d]: ", i, j);
            scanf("%d", &array[i][j]);
        }
    }

    printf("Enter key : ");
    scanf("%d", &key);

    for (int i = 0; i<rows; i++){
        for (int j = 0; j<key; j++){
            temp = array[i][cols-1];
            for (int k = cols-1; k>0; k--){
                array[i][k] = array[i][k-1];
        }
        array[i][0] = temp;
    }

    printf("Array after rotations : ");
    for (int i = 0; i<rows; i++){
        for (int j = 0; j<cols; j++){
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }
    return 0;

}