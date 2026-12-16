#include<stdio.h>
#define STACKSIZE 6
typedef struct node {
    int data;
    int counter;
    struct node *top,*link; // *next //
}stack;
void initializeStack(stack *stk)
{
    stk->counter = 0;
    stk->top = 0;
}
void push (stack *stk,int n)
{
    if(stk->counter == STACKSIZE)
        printf("\nStack is full..\n");
    else{
        stack *newnode = (stack*)malloc(sizeof(stack));
        newnode->data = n;
        newnode->link = stk->top;
        stk->top = newnode;
        stk->counter++;
    }
}
int pop(stack *stk)
{
    if(stk->counter == 0){
        printf("\nStack is empty..\n");
        return -100;
    }else{
        int k = stk->top->data;
        stack *temp = stk->top;
        stk->top = stk->top->link;
        free(temp);
        stk->counter--;
        return k;
    }
}
void displayStack(stack *stk)
{
    if(stk->counter == 0)
        printf("\nNothing is found to display!!\n");
    else{
        stack *temp = stk->top;
        while(temp != NULL){
            printf("%5d",temp->data);
            temp = temp->link;
        }
    }
}
void main (void)
{
    stack *stk = (stack*)malloc(sizeof(stack));
    initializeStack(stk);
    push(stk,1);
    push(stk,11);
    push(stk,12);
    push(stk,13);
    push(stk,13);
    push(stk,13);
    push(stk,13);
    push(stk,13);
    printf("%5d",pop(stk));
    printf("%5d",pop(stk));
    printf("%5d",pop(stk));
    printf("%5d",pop(stk));
    printf("%5d",pop(stk));
}
