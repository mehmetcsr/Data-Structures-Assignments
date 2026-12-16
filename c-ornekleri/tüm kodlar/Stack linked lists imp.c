#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define STACKS 10

typedef struct node{
    char chData;
    int c;
    struct node *link,*top;
}stack;
void pushO(stack *stk,char d);
char popO(stack *stk);
void displaySTAckO(stack *stk);
void initiateSTACK_O(stack *stk);

void main(void)
{
    stack *stk = (stack*)malloc(sizeof(stack));
    initiateSTACK_O(stk);
    char s[100];
    printf("Enter string data :  ");gets(s);
    int i,n = strlen(s);
    for (i=0;i<n;i++)
        pushO(stk,s[i]);
    printf("%d\n",stk->c);
    displaySTAckO(stk);
    printf("Stack's data after removing its data : \n\n");
    for (i=0;i<n;i++)
        printf("%c",popO(stk));

}
void initiateSTACK_O(stack *stk)
{
    stk->c = 0;
    stk->top = NULL;
}
void pushO(stack *stk,char d)
{
    if(stk->c == STACKS)
        printf("\nStack is full ..\n");
    else{
        stack *newnode = (stack*)malloc(sizeof(stack));
        newnode->chData = d;
        newnode->link = stk->top;
        stk->top = newnode;
        stk->c++;
    }
}
char popO(stack *stk)
{
    if(stk->c==0)
        printf("\nNothing is found to be deleted..\n");
    else{
        char a = stk->top->chData;
        stk->top = stk->top->link;
        return a;
    }
}
void displaySTAckO(stack *stk)
{
    stack *temp = stk->top;
    if(stk->c == 0)
        printf("\nNothing is found to display..\n");
    else{
        while(temp!=NULL){
            printf("%c",temp->chData);
            temp=temp->link;
        }
    }
}
