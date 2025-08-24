#include<stdio.h>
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
int deletearray(int a[], int s, int p) {
  int i;
  printf("Enter position to delete value: ");
  scanf("%d", &p);
  if (p<0 || p>s) {
    printf("Invalid position!\nkindly enter valid position.");
  }
  int delval = a[p - 1]; 
  for (i = p- 1; i < s -1; i++) {
    a[i] = a[i + 1];
  }
  printf("Element %d deleted successfully.\n", delval);
  return s - 1;
}
int main() {
  int arr[100];
  int size;
  size = createarray(arr, size);
  printarray(arr, size);
  int pos;
  size = deletearray(arr, size, pos);
  printarray(arr, size);
}
