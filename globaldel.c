//write a function to delete  the value at 3rd postn.
#include<stdio.h>
 void createarray();
 void delarr();
 void printarr();
  int arr[20];
  int size;
  void createarray(){
    printf("enter the size of the array");
    scanf("%d",&size);
    printf("enter the elements %d \n",size);
    for(int i=0;i<size;i++){
      scanf("%d",&arr[i]);
    }
  }
  void delarr(){
    int pos;
    int delval=arr[pos-1];
    printf("enter postn to delete value:- ");
    scanf("%d",&pos);
    if(pos<0||pos>size){
      printf("invalid postn");
    }else{
      int i;
      for(i=pos-1;i<size-1;i++){
        arr[i]=arr[i+1];
      }
    }
    size--;
    printf("elements deleted sucessfully",delval);
  }
   void printarr(){
      for(int i=0;i<size;i++){
      printf("%d\t ",arr[i]);
    }
  }
  int main(){
    createarray();
    printarr();
    delarr();
    printarr();
  }


