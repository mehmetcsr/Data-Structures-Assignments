#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}list;
list* deleteNODE(list *head)
{
    list *temp = head,*prevnode;
    if(temp == NULL)
        printf("\nList is empty..\n");
    else{
        int key;
        printf("Enter key to be deleted : ");
        scanf("%d",&key);
        if(temp->data==key){
            head=head->next;
            free(temp);
        }else{
            while(temp->next!=0&&temp->data!=key){
                prevnode=temp;
                temp=temp->next;
            }
            if(temp->data==key){
                prevnode->next=temp->next;
                free(temp);
            }else if(temp->next==0)
                printf("\nNo such data ! \n");
        }
        return head;
    }
}
void displayLIST(list *head)
{
    list *temp = head;
    while(temp != NULL){
        printf("%3d",temp->data);
        temp = temp->next;
    }
}
list* addNODE_Beg(list *head)
{
    list *temp = head;
    list *newnode = (list*)malloc(sizeof(list));
    printf("Enter your data : ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    if(head == NULL){
        head = newnode;
        return head;
    }else{
        newnode->next = head;
        head = newnode;
        return head;
    }
}
list* creatList(list *head)
{
    list *temp,*newnode;
    int i,n;
    printf("Enter how many nodes : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        newnode=(list*)malloc(sizeof(list));
        printf("----- DATA %d -----\n",i);
        printf("-> ");scanf("%d",&newnode->data);
        newnode->next=0;
        if(head==0){
            temp=newnode;
            head=temp;
        }else{
            temp->next=newnode;
            temp=newnode;
            }
            printf("\n");
    }
    return head;
}

void main(void)
{
    list *head = NULL;
    head = creatList(head);
    head = addNODE_Beg(head);
    displayLIST(head);

}
