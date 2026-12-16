#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define STKARR 10

typedef struct node{
    char data[STKARR];
    int top;
}stackARR;

void pushARR(stackARR *stk,char n);
char popARR(stackARR *stk);
void initiateSTKARR(stackARR *stk);
void displaySTACKARR(stackARR *stk);

void main(void)
{

}
