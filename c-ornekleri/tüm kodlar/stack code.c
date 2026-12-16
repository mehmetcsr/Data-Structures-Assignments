// first stack code for me//
// 15.01.2022 02:36 PM //

/*#include<stdio.h>
#define MAXSIZE 100
class stack {

    int top=-1;
    int item[MAXSIZE];
public;

    stack():top(-1){}

    void push(int element)
    {
        if(top >= MAXSIZE -1)
           printf("The stack is full --no push --\n");
    }
    else{
        top++;
        item[top] = element;
    }
    bool isempty()
    {
     if(top == -1)
            return true;
     else
            return false;

    }


    void pup()
    {
        if(isempty())
            printf("Stack is empty ..\n");
        else
            top--;



    }
     void pup(int element)
    {
        if(isempty())
            printf("Stack is empty ..\n");
        else
        {
             element = item[top];
             top--;
        }
    }




};

void main(void)*/








#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define MAXSIZE 6

typedef struct node{

    int top;
    int data;

}stackarr;















