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
int linearSearch(int arr[], int size, int value) { 
  for (int i = 0; i < size; i++) {
    if (arr[i] == value) {
      return i + 1; 
    }
  }
  return 0; 
}
int insertionarray(int arr[],int size,int pos,int value )
{
  int i;
for(i=size-1;i>=pos-1;i--)
{
  arr[i+1]=arr[i];
}
arr[pos-1]=value;
printf("value %d inserted sucessfully at pos %d\n",value,pos);
size++;
return size;
}
void printarray(int arr[],int size)
{
 int i;
  for(i=0;i<size;i++)
{
    printf("%d",arr[i]);
}
}
int deleteElement(int arr[], int size, int delval) {
  int pos = linearSearch(arr, size, delval);
  if (pos == -1) { 
    printf("Cannot Delete the element: Element not Found!!\n"); 
    return size; 
  } else {
    for (int i = pos; i < size - 1; i++) {
      arr[i] = arr[i + 1]; 
    }
    printf("Element at position %d deleted successfully\n", pos); 
    return size - 1; 
  }
}
int main() {
  int arr[100]; 
  int size;     
  createArray(arr, &size); 
  printArray(arr, size);
  printf("Enter value to delete: "); 
  int delval;
  scanf("%d", &delval);
   size = deleteElement(arr, size, delval); 
  printf("Array after deletion: ");
  printArray(arr, size);
}