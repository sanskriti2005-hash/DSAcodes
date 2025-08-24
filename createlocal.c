#include<stdio.h>
int createarray(int a[], int s) {
    int i;
    printf("enter the size of the array: ");
    scanf("%d",&s);
    printf("enter the elements of the array: ");
    for(i=0;i<s;i++){
        scanf("%d",&a[i]);
    }
    return s;
}
void printarray(int arr[],int s){
    for(int i=0;i<s;i++){
        printf("%d\t",arr[i]);
    }
}
int findsum(int arr[],int s){
    int sum=0;
    for(int i=0;i<s;i++){
        sum+=arr[i];
    }
    return sum;
}
int main(){
      int arr[100];
  int size = 0;
  size = createarray(arr, size);
  printarray(arr,size);
  int result = findsum(arr,size);
  printf("sum=%d",result);
}