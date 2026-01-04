#include <stdio.h>
void insertionSort(int array[], int size){
   int n, j;
   int shiftCount = 0;
   for(int i = 1; i<size; i++) {
      n = array[i]; //take value
      j = i;
      while(j > 0 && array[j-1]>n) {
         array[j] = array[j-1];
         shiftCount++; // Increment shift counter
         j--;
      }
      array[j] = n; //insert in right place
   }
   printf("Total shifts: %d\n", shiftCount); // Display shift count
}

int main(){
   int n;
   n = 5;
   int arr[5] = {2,3,4,5,1}; // initialize the array
   printf("Array before Sorting: ");
   for(int i = 0; i<n; i++)
      printf("%d ",arr[i]);
   printf("\n");
   insertionSort(arr, n);
   printf("Array after Sorting: ");
   for(int i = 0; i<n; i++)
      printf("%d ", arr[i]);
   printf("\n");
}