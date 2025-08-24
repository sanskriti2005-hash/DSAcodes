//write a function to delete  the value at 3rd postn.
#include<stdio.h>
 void createarray();
 void searchingarr();
 void printarr();
  int arr[100];
  int size;
  void createarray(){
    printf("enter the size of the array");
    scanf("%d",&size);
    printf("enter the elements %d \n",size);
    for(int i=0;i<size;i++){
      scanf("%d",&arr[i]);
    }
  }
  void searchingarr(){
    int ele;
    int pos;
    printf("enter the element you want to search:-");
    scanf("%d",&ele);
    int flag=0;
    for(int i=0;i<size;i++){
      if(arr[i]==ele){
        flag=1;
        pos=i+1;
        break;
      }
    }
    if(flag==1){
      printf("element: %d is found at pos: %d",ele,pos);
    }else{
      printf("element: %d not given in the array:",ele);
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
    searchingarr();
  }


