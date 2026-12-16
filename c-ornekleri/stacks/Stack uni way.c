#include<stdio.h>
#define STACK_SIZE 10
typedef struct node {
    int c;
    int key;
    struct node *top,*link;
}stack;
void initialize(stack *stk);
void push (stack *stk,int n);
int pop(stack *stk);
void main(void)
{

    stack *stk =(stack*)malloc(sizeof(stack));
    initialize(stk);


    push(stk,4);
    push(stk,5);
    push(stk,6);
    printf("\nDisplaying stack's data before popping any of it : \n");
    displaySTACK(stk);
    printf("\n%d\n",pop(stk));
    printf("\n%d\n",pop(stk));
    printf("\n%d\n",pop(stk));
}
void initialize(stack *stk)
{
    stk->c = 0;
    stk->top=NULL;
}
void push(stack *stk,int n)
{
    if(stk->c==STACK_SIZE)
        printf("Stack is full\n");
    else{
        stack *newnode=(stack*)malloc(sizeof(stack));
        newnode->key=n;
        newnode->link=stk->top;
        stk->top=newnode;
        stk->c++;
    }
}
void displaySTACK(stack *stk)
{
    stack *temp = stk->top;
    if( stk->c == 0 )
        printf("\nStack is empty..\n");
    else{
        while(temp != NULL){
            printf("%4d",temp->key);
            temp = temp->link;
        }
    }
}
int pop(stack *stk)
{
    if(stk->c==0)
        printf("Stack is empty!!\n");
    else{
        stack *temp=stk->top;
        int k=stk->top->key;
        stk->top=stk->top->link;
        free(temp);
        stk->c--;
        return k;
    }
}
