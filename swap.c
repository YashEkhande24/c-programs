#include <stdio.h> 
#include <conio.h> 
void swap(int,int); 
void main() 
{ 
 int a,b; 

 printf("\n Enter he value of a="); 
 scanf("%d",&a); 
 printf("\nEnter the value of b="); 
 scanf("%d",&b); 
 swap(a,b); 
 getch();

} 
void swap(int x,int y) 
{ 
 int temp; 
 temp=x; 
 x=y; 
 y=temp; 
 
printf("\n numbers after swapping are:\n"); 
printf("a=%d,b=%d",x,y); 
 } 
