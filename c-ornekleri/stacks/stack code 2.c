//  first code in stack //

#include<stdio.h>
#define MAXSIZE 6
#include<time.h>
#include<stdlib.h>


typedef struct node{

    int top;
    int data[MAXSIZE];

}stackArr;
void initialize_stack(stackarr * stk)
{
    stk():top(-1){}
}
void push_array(stackarr *stk , int n)
{
  if(stack->top == MAXSIZE -1)
    printf("The stack is full -- no push\n");
  else
    stk->data[++stk->top] = n;
}
int pop_arr(stackArr *stk)
{
 if(stk->top == -1)
      printf("The stack is empty-- no pop--\n");
      return -100;
 else
      return stk->data[stk->top--];
}
void displayStackARR(stackArr *stk)
{
  i = stk ->top;
  for(i;i >= 0;i-- ){
        printf("%5d",stk->data[i]);)


}

