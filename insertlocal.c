/*#include <stdio.h>
void printarray(int a[], int s) {
  int i;
  printf("Elements of the array are: ");
  for (i = 0; i < s; i++) {
    printf("%d\t", a[i]);
  }
}
int createarray(int a[], int s) {
  int i;
  printf("Enter the size of the array: ");
  scanf("%d", &s);
  printf("Enter the elements of the array: ");
  for (i = 0; i < s; i++) {
    scanf("%d", &a[i]);
  }
  return s;
}
int insertarray(int a[], int s) {
  int pos, value;
  printf("Enter position to insert value: ");
  scanf("%d", &pos);
  if (pos < 0 || pos > s) {
    printf("Invalid position\n");
    return s; 
  } 
  printf("Enter the value to insert: ");
  scanf("%d", &value);
  for (int i = s - 1; i >= pos - 1; i--) {
    a[i + 1] = a[i];
  }
  a[pos - 1] = value;
  s++; 
  printarray(a, s);
  return s;
}
int main(){
  int arr[100];
  int size = 0;
  size = createarray(arr, size);
  printarray(arr, size);
  size = insertarray(arr, size);
}*/
#include <stdio.h>
void printarray(int a[], int s) {
  int i;
  printf("Elements of the array are: ");
  for (i = 0; i < s; i++) {
    printf("%d\t", a[i]);
  }
}
int createarray(int a[], int s) {
  int i;
  printf("Enter the size of the array: ");
  scanf("%d", &s);
  printf("Enter the elements of the array: ");
  for (i = 0; i < s; i++) {
    scanf("%d", &a[i]);
  }
  return s;
}
int insertarray(int a[], int s) {
  int pos, value;
  printf("Enter position to insert value: ");
  scanf("%d", &pos);
  if (pos < 0 || pos > s) {
    printf("Invalid position\n");
    return s; 
  } 
  printf("Enter the value to insert: ");
  scanf("%d", &value);
  for (int i = s - 1; i >= pos - 1; i--) {
    a[i + 1] = a[i];
  }
  a[pos - 1] = value;
  s++; 
  return s;
}
int main(){
  int arr[100];
  int size = 0;
  size = createarray(arr, size);
  printarray(arr, size);
  size = insertarray(arr, size);
  printarray(arr,size);
}

