#include<stdio.h>
#include<stdlib.h>
int main(){
  int i,n, *ptr;
  printf("enter the total nu of values:");
  scanf("%d",&n);
  ptr = (int *)calloc(n,sizeof(int));
  printf("enter the value");
  for(i = 0; i<n;i++){
    scanf("%d",(ptr+i));
  }
  printf("\n enterd values are:");
  for(i=0;i<n;i++){
    printf("%d",*(ptr+i));
  }
  free(ptr);
  return 0;
}