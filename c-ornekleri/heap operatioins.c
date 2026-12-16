#include<stdio.h>
#include<stdlib.h>
#define HEAP_SIZE 10
typedef struct node{
    int A[HEAP_SIZE];
    int counter;
}heap;
void initiateHEAP(heap *q)
{
    q->counter = 0;
}
void swap(int *a,int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
void insertHEAP(heap *q,int key)
{
    if(q->counter == HEAP_SIZE - 1)
        printf("\nInvalid, heap is full..\n");
    else{
        q->A[++q->counter] = key;

        int index = q->counter;
        while(index != 1 && q->A[index] < q->A[index/2]){
            swap(&q->A[index],&q->A[index/2]);
            index /= 2;
        }
    }
}
int deleteHEAP(heap *q)
{
    if(q->counter == 0)
        printf("\nInvalid, heap is empty..\n");
    else{
        int key = q->A[1];
        q->A[1] = q->A[q->counter];
        q->counter--;
        int index = 1;
        while(2*index <= q->counter && q->A[index] > q->A[2*index] || q->A[index] > q->A[2*index+1]){
            if(q->A[2*index] < q->A[2*index+1]){
                swap(&q->A[index],&q->A[2*index]);
                index *= 2;
            }else{
                swap(&q->A[index],&q->A[2*index+1]);
                index = 2*index+1;
            }
        }
        return key;
    }
}
void printHEAP(heap *q)
{
    if(q->counter == 0)
        printf("\nHeap is empty..\n");
    else{
        for(int i=1;i<=q->counter;i++)
            printf("%3d",q->A[i]);
    }
}
void main(void)
{
    heap *q = (heap*)malloc(sizeof(heap));
    initiateHEAP(q);
    insertHEAP(q,10);
    insertHEAP(q,22);
    insertHEAP(q,12);
    insertHEAP(q,18);
    insertHEAP(q,9);
    printHEAP(q);
    printf("\nDeleted element : %d\n",deleteHEAP(q));
    printHEAP(q);

}
