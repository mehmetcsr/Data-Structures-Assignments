#include<stdio.h>
#include<stdlib.h>
#define QUEUESIZE 6
typedef struct node{
    int n;
    int cnt;
    struct node *front , *rear,*link;
}queue;

typedef struct node {
    int data;
    int counter;
    struct node *top,*link;
}stack;

int isEmpty(queue *q)
{
    if(q->cnt == 0)
        return 1;
    else
        return 0;
}
int isFull(queue *q)
{
    if(q->cnt == QUEUESIZE)
        return 1;
    else
        return 0;
}
void iniQueue(queue *q)
{
    q->front = NULL;
    q->rear = NULL;
    q->cnt = 0;
}
void enqueue(queue *q,int n)
{
    if(isFull(q))
        printf("\n\nQueue is full..");
    else{
        queue *newnode = (queue*)malloc(sizeof(queue));
        newnode->n = n;
        newnode->link = NULL;
        if(isEmpty(q)){
            q->front = newnode;
            q->rear = newnode;
        }else{
            q->rear->link = newnode;
            q->rear = newnode;
        }
        q->cnt++;

    }
}
int dequeue(queue *q)
{
    if(isEmpty(q))
        printf("\nQueue is empty\n");
    else{
        int k = q->front->n;
        queue *temp = q->front;
        q->front = q->front->link;
        free(temp);
        q->cnt--;
        return k;
    }
}

void main(void)
{
    queue *q = (queue*)malloc(sizeof(queue));
    iniQueue(q);
    enqueue(q,3);
    enqueue(q,33);
    enqueue(q,43);
    enqueue(q,34);
    printf("%5d",dequeue(q));
    printf("%5d",dequeue(q));
    printf("%5d",dequeue(q));
    printf("%5d",dequeue(q));
    printf("%5d",dequeue(q));
}
