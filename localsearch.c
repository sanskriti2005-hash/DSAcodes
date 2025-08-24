#include <stdio.h>
void createArray(int arr[], int *size) {
  printf("Enter size of array ");
  scanf("%d", size); 
  printf("Enter the values of the array ");
  for (int i = 0; i < *size; i++) {
    scanf("%d", &arr[i]); 
  }
}
void printArray(int arr[], int size) {
  printf("Your entered array is ");
  for (int i = 0; i < size; i++) {
    printf("%d ", arr[i]); 
  }
}
int linearSearch(int arr[], int size, int search) { 
  for (int i = 0; i < size; i++) {
    if (arr[i] == search) {
      return i + 1; 
  }
}
  return -1; 
}
int main() {
  int arr[100]; 
  int size;     
  createArray(arr, &size); 
  printArray(arr, size);
  int search;
  printf("Enter search value ");
  scanf("%d", &search);
  int pos = linearSearch(arr, size, search); 
  if (pos != -1) {
      printf("Element found at %d pos", pos); 
  } else {
      printf("Element not found"); 
  }
}