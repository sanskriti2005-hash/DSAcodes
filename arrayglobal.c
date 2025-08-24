#include<stdio.h>
  int arr[20];
  int size;
  void createarray(){
    printf("enter the size of the array");
    scanf("%d",&size);
    printf("enter the elements %d \n",size);
    for(int i=0;i<size;i++){
      scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++){
      printf("%d",arr[i]);
    }
  }
  int main(){
    createarray();
  }


