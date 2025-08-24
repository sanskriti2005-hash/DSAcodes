//write a function to insert the value at 3rd postn.
#include<stdio.h>
 void createarray();
 void insertarr();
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
  void insertarr(){
    int pos;
    int val=0;
    printf("enter postn to insert value");
    scanf("%d",&pos);
    if(pos<1||pos>size){
      printf("invalid postn");
    }else{
      printf("enter the value to \n");
      scanf("%d",&val);
      for(int i=(size-1);i>=(pos-1);i--){
        arr[i+1]=arr[i];
      }
      arr[pos-1]=val;
      printf("value %d inserted at postn %d\t",val,pos);
      size++;
    }
  }
   void printarr(){
      for(int i=0;i<size;i++){
      printf("%d\t ",arr[i]);
    }
  }
  int main(){
    createarray();
    printarr();
    insertarr();
    printarr();
  }


