#include <stdio.h>
int main(){
    int n;
    printf("Enter the size of the matrix: ");
    scanf("%d", &n);

    int array[n];

    printf("Enter the elements of the matrix: ");
    for(int i=0; i<n; i++){
        scanf("%d", &array[i]);
    }

    int choice;

    while(1){
        printf("1. Display the matrix\n");
        printf("2. Insert an element\n");
        printf("3. Delete an element\n");
        printf("4. Search an element\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                printf("The matrix is: ");
                for(int i=0; i<n; i++){
                    printf("%d ", array[i]);
                }
                printf("\n");
                break;
            case 2:
                printf("Enter the position where you want to insert the element: ");
                int pos;
                scanf("%d", &pos);
                printf("Enter the element you want to insert: ");
                int ele;
                scanf("%d", &ele);
                for(int i=n-1; i>=pos-1; i--){
                    array[i] = array[i-1];
                }
                array[pos-1] = ele;
                n++;
                break;
            case 3:
                printf("Enter the position where you want to delete the element: ");
                int pos1;
                scanf("%d", &pos1);
                for(int i=pos1; i<n; i++){
                    array[i] = array[i+1];
                }
                n--;
                break;
            case 4:
                printf("Enter the element you want to search: ");
                int ele1;
                scanf("%d", &ele1);
                int flag = 0;
                for(int i=0; i<n; i++){
                    if(array[i] == ele1){
                        printf("Element found at position %d\n", i);
                        flag = 1;
                        break;
                    }
                }
                if(flag == 0){
                    printf("Element not found\n");
                }
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }

}