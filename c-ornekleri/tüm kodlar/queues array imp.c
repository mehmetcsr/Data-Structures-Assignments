#include<stdio.h>
#include<stdlib.h>
#define N 10
typedef struct node{
    int data[N];
    int rear;
    int front;
}queue;
void enqueueArr(queue *q,int n);
void dequeueArr(queue *q);
void initializeArr(queue *q);
void displayQueue(queue *q);
void main(void)
{
   queue *q = (queue*)malloc(sizeof(queue));

    initializeArr(q);
    enqueueArr(q,1);
    enqueueArr(q,2);
    enqueueArr(q,3);
    enqueueArr(q,4);
    enqueueArr(q,5);
    /*printf("%4d",dequeueArr(q));
    printf("%4d",dequeueArr(q));
    printf("%4d",dequeueArr(q));
    printf("%4d",dequeueArr(q));
    printf("%4d",dequeueArr(q));*/
    dequeueArr(q);
    dequeueArr(q);
    dequeueArr(q);
    dequeueArr(q);
}
void initializeArr(queue *q)
{
    q->front = q->rear = -1;
}
void dequeueArr(queue *q)
{
    if(q->front==-1&&q->rear == -1)
        printf("\nQueue is empty\n");
    else if (q->front == q->rear){
        q->front = -1;
        q->rear = -1;
   } else{
        //int key = q->data[q->front];

        printf("%5d",q->data[q->front]);
        q->front = (q->front+1)%N;
        //return key;
    }
}
void enqueueArr(queue *q,int n)
{
    if(q->front == -1&& q->rear ==-1){
        q->front = 0;
        q->rear = 0;
        q->data[q->rear] = n;
    }else if(((q->rear+1)%N) == q->front)
        printf("\nQueue is full..\n");
    else{
        q->rear = ((q->rear+1)%N);
        q->data[q->rear] = n;
    }



}
