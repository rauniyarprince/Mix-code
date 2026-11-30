#include<stdio.h>
#include<stdlib.h>
int main(){
  int n,i,*ptr;
  printf("enter the total no of values:");
  scanf("%d",&n);

  ptr = (int*)malloc(n*sizeof(int));
  printf("enter the values");
  for(i = 0; i<n; i++){
    scanf("%d",(ptr+i));  // address khud hi hai isliye hamne (&) nhi lagaya hai
  }
printf("\n the entered values are:");
for(i = 0; i<n; i++){
  printf("%d",*(ptr+i));
}
free(ptr);
return 0; 
}
