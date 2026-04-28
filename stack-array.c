/* PROGRAM FOR STACK USING ARRAY */ 
 
#include<stdio.h> 
#define MAX 5 
 
typedef struct 
{ 
int data[MAX]; 
int top; 
}stack; 
 
int empty(stack *); 
int full(stack *); 
void push(stack *,int); 
int pop(stack *); 
void initialize(stack *); 
void print(stack  *); 
 
void main() 
{ 
stack s; 
int choice,x;  
initialize(&s); 
do 
 { 
printf("\n\n\n\n MENU \n 1.Push \n 2.Pop \n 3.Print \n 4.Exit \n " ); 
printf("\n Enter your choice: "); 
scanf("%d",&choice); 
 
switch(choice) 
{ 
  case 1:if(full(&s)) 
 printf("\n Stack is full.cant push......."); 
 else 
       { 
 printf("\n Enter the value to be pushed: "); 
 scanf("%d",&x); 
 push(&s,x); 
 printf("\n Value is pushed sucessfully.........."); 
 } 
 break; 
 case 2:if(empty(&s)) 
 printf("\n Stack is empty.cant pop........."); 
 else 
 { 
 x=pop(&s); 
 printf("\n Poped valued=%d",x); 
 } 


 break; 
 case 3:if(empty(&s)) 
 printf("\n Stack is empty.cant print..........."); 
 else 
 print(&s); 
 break; 
 case 4:printf("\n\nThank you....."); 
 break; 
default: 
 printf("\n\nWrong choice........"); 
} 
}while(choice!=4); 
} 
 
void initialize(stack *s) 
{ 
s->top=-1; 
} 
 
int full(stack *s) 
{ 
if(s->top==MAX-1) 
return(1); 
return(0); 
} 
 
int empty(stack *s) 
{ 
if(s->top==-1) 
 return(1); 
 return(0); 
} 
 
void push(stack *s,int x) 
{ 
s->top=s->top+1; 
s->data[s->top]=x; 
} 
 
int pop(stack *s) 
{ 
int x; 
x=s->data[s->top]; 
s->top=s->top-1; 
return(x); 
} 
 
 
 
void print(stack *s) 


{ 
int i; 
printf("\n Stack elements are:\n"); 
for(i=s->top;i>=0;i--) 
printf("\n %d",s->data[i]); 
} 
 