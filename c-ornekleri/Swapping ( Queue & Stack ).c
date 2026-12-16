#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define SIZEQ 100
#define STACKSIZE 100
typedef struct node {
    struct node *front,*rear;
    int count;
    char data;
    struct node *link;
}queue;

typedef struct nod {
    int c;
    char key;
    struct nod *top,*link;
}stack;

void enqueue(queue *q,char n);
char dequeue(queue *q);
int isFull(queue *q);
char pop(stack *stk);
void swapSQ(stack *stk,queue *q);
void push(stack *stk,char n);
void initialize(stack *stk);
void initialization(queue *q);
int isEmpty(queue *q);
void dispalyQueue(queue *q);
void displayStack(stack *stk);

void main(void)
{

    queue *q = (queue*)malloc(sizeof(queue));
    stack *stk = (stack*)malloc(sizeof(stack));
    initialization(q);
    initialize(stk);
    char s[100],st[100];
    printf("Enter Stack data :  ");gets(s);
    printf("Enter Queue data :  ");gets(st);
    int i, n = strlen(s),n1 = strlen(st);
    for (i=0;i<n;i++)
        push(stk,s[i]);
    for(i=0;i<n1;i++)
        enqueue(q,st[i]);
    printf("\nQueue's data : ");
    dispalyQueue(q);
    printf("\n\n");
    printf("\Stack's data : ");
    displayStack(stk);
    printf("\n\n");
    swapSQ(stk,q);
    printf("\nQueue's data : ");
    dispalyQueue(q);
    printf("\n\n");
    printf("\Stack's data : ");
    displayStack(stk);
    printf("\n\n");
}
void displayStack(stack *stk)
{
    stack *temp = stk->top;
    if(stk->c == 0)
        printf("\nStack is empty..\n");
    else{
        while(temp != NULL){
            printf("%c",temp->key);
            temp = temp->link;
        }
    }
}
void dispalyQueue(queue *q)
{
    queue *temp = q->front;
    if(isEmpty(q))
        printf("\nQueue is empty..\n");
    else{
        while(temp!=NULL){
            printf("%c",temp->data);
            temp = temp->link;
        }
    }
}
void swapSQ(stack *stk,queue *q)
{
    queue *temp = (queue*)malloc(sizeof(queue));
    while(!isEmpty(q))
        enqueue(temp,dequeue(q));
    while(stk->c!=0)
        enqueue(q,pop(stk));
    while(!isEmpty(temp))
        push(stk,dequeue(temp));
}
void initialization(queue *q)
{
    q->count = 0;
    q->front = q->rear = NULL;
}
int isFull(queue *q)
{
    if(q->count  == SIZEQ )
        return 1;
    else
        return 0;
}
int isEmpty(queue *q)
{
    if(q->count == 0)
        return 1;
    else
        return 0;
}
void enqueue(queue *q,char n)
{
    if(isFull(q))
        printf("\nQueue is full..\n");
    else{
        queue *newnode = (queue*)malloc(sizeof(queue));
        newnode->data  = n;
        newnode->link = NULL;

        if(isEmpty(q))
            q->front = q->rear = newnode;
        else{
            q->rear->link = newnode;
            q->rear = newnode;
        }
        q->count++;
    }
}
char dequeue(queue *q)
{
    char data ;
    if(isEmpty(q))
        printf("\nQueue is empty..\n");
    else{
        queue *temp = q->front;
        data = temp->data;
        q->front = q->front->link;
        free(temp);
        q->count--;
    }
    return data;
}
void initialize(stack *stk)
{
    stk->c = 0;
    stk->top=NULL;
}
void push(stack *stk,char n)
{
    if(stk->c==STACKSIZE)
        printf("Stack is full\n");
    else{
        stack *newnode=(stack*)malloc(sizeof(stack));
        newnode->key=n;
        newnode->link=stk->top;
        stk->top=newnode;
        stk->c++;
    }
}
char pop(stack *stk)
{
    if(stk->c==0)
        printf("Stack is empty!!\n");
    else{
        stack *temp=stk->top;
        int k=stk->top->key;
        stk->top=temp->link;
        free(temp);
        stk->c--;
        return k;
    }
}

