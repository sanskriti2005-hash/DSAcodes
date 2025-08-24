//write a function to delete  the value at 3rd postn.
#include<stdio.h>
 void createarray();
 void updatearr();
 void printarr();
  int arr[100];
  int size;
  int pos;
  void createarray(){
    printf("enter the size of the array:-");
    scanf("%d",&size);
    printf("enter the elements %d \n",size);
    for(int i=0;i<size;i++){
      scanf("%d",&arr[i]);
    }
  }
  void updatearr(){
    int value;
    printf("enter the position at which you want to update the value:- ");
    scanf("%d",&pos);
    if(pos<1||pos>size){
      printf("invalid position \n enter the valid position between 0 to %d");
    }else{
      printf("enter the value to update:- ");
      scanf("%d",&value);
      arr[pos-1]=value;
    }
    printf("element %d updated sucessfully at pos %d \t",value,pos);
  }

   void printarr(){
      for(int i=0;i<size;i++){
      printf("%d\t ",arr[i]);
    }
  }
  int main(){
    createarray();
    printarr();
    updatearr();
    printarr();
  }


