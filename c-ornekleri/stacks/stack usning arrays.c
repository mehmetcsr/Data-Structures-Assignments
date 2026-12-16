#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define STACKSIZEE 6
typedef struct node{
    int top;
    int data[STACKSIZEE];
}stackArr;
void initiateStackArr(stackArr *stk)
{
    stk->top = -1;
}
void push_arr(stackArr *stk,int n)
{
    if(stk->top == STACKSIZEE-1)
        printf("\nStack is full..\n");
    else
        stk->data[++stk->top] = n;

}
int pop_arr(stackArr *stk)
{
    if(stk->top == -1){
        printf("\nStack is empty..\n");
        return -100;
    }else
        return stk->data[stk->top--];
}
void displayStackARR(stackArr *stk)
{
    int i = stk->top;
    for(i;i >= 0;i-- ){
        printf("%5d",stk->data[i]);
    }
}
void main(void)
{
    stackArr *stk;
    stk = (stackArr*)malloc(sizeof(stackArr));
    initiateStackArr(stk);
    push_arr(stk,2);
    push_arr(stk,21);
    push_arr(stk,23);
    push_arr(stk,28);
    /*printf("%5d",pop_arr(stk));
    printf("%5d",pop_arr(stk));
    printf("%5d",pop_arr(stk));
    printf("%5d",pop_arr(stk));*/
    displayStackARR(stk);

}

