//write a function to insert the value at 3rd postn. using local scope
#include<stdio.h>
void printarray(int a[], int s){
  int i;
  printf("elements of the array are:");
  for(i=0;i<s;i++){
    printf("%d\t",a[i]);
  }
}
int createarray(int a[],int s){
  int i;
  printf("enter the size of the array:");
  scanf("%d",&s);
  printf("enter the elements of array:");
  for(i=0;i<s;i++){
    scanf("%d",&a[i]);
  }
  return s;
}
int insertarray(int a[], int s,int p,int v){
  int i;
  for(i=s-1; i>=p;i--){
    a[i+1]=a[i];
  }
  a[p-1]=v;
  return s++;
}
int main(){
  int arr[100];
  int size;
  size= createarray(arr,size);
  printarray(arr,size);
  int pos;
  int value=0;
 printf("enter postn to insert value");
    scanf("%d",&pos);
    if(pos<0||pos>size){
      printf("invalid postn");
    }else{
      printf("enter the value to \n");
      scanf("%d",&value);
    }
    size=insertarray(arr,size,pos,value);
    printarray(arr,size);
  }