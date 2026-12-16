#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define N 10
typedef struct node{
    int isbn;
    char name[50];
    char writer[50];
    int year;
}Book;
typedef struct nodee{
    Book data[50];
    int front,rear;
    struct node *link;
}queue;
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

        printf("\nBook name : %s\n",q->data->name);
        printf("Book writer : %s\n",q->data->writer);
        printf("\nBook producing year : %d\n",q->data->year);
        printf("\nISBN : %d\n",q->data->isbn);
        q->front = (q->front+1)%N;
        //return key;
    }
}
void enqueueArr(queue *q,Book b)
{
    if(q->front == -1&& q->rear ==-1){
        q->front = 0;
        q->rear = 0;
        strcpy(q->data[q->rear],b.name);
        strcpy(q->data[q->rear],b.writer);
        q->data[q->rear] = b->year;
        q->data[q->rear] = b->isbn;
    }else if(((q->rear+1)%N) == q->front)
        printf("\nQueue is full..\n");
    else{
        q->rear = ((q->rear+1)%N);
        q->data[q->rear] = b->name;
        q->data[q->rear] = b->writer;
        q->data[q->rear] = b->year;
        q->data[q->rear] = b->isbn;
    }
}





void main(void)
{
    queue *q = (queue*)malloc(sizeof(queue));
    initializeArr(q);

    Book b;
    printf("Book name : ");gets(b.name);
    printf("Book writer : ");gets(b.writer);
    printf("Producing year : ");scanf("%d",&b.year);
    printf("ISBN : ");scanf("%d",&b.isbn);
    enqueueArr(q,b);
    dequeueArr(q);


}
