#include<stdio.h>
#include<stdlib.h>
#define VERTICES 5
typedef struct node{
    int data;
    struct node *link;
}graph;

/*   #################   APPLYING << ARRAYS RULES >>    IS NOT FIT WITH OUT DEGREE FUNCTOIN ##############  */
/*   #################   APPLYING << ARRAYS RULES >>    IS NOT FIT WITH OUT DEGREE FUNCTOIN ##############  */

int outDegree(int v , graph *heads[])
{
    int res = 0;
    graph *temp = heads[v-1];
    while(temp != NULL){
        res++;
        temp = temp->link;
    }
    return res;
}

/*   #################   APPLYING << ARRAYS RULES >>    IS NOT FIT WITH OUT DEGREE FUNCTOIN ##############  */
/*   #################   APPLYING << ARRAYS RULES >>    IS NOT FIT WITH OUT DEGREE FUNCTOIN ##############  */

void print_GRAPH(graph *heads[],int vertices)
{
    int i,j;
    graph *temp;
    for(i = 0;i<vertices;i++){
        temp = heads[i];
        printf("\nNeighbors of << %d >>  : ",i+1);
        while(temp != NULL){
            printf("%3d",temp->data);
            temp = temp->link;
        }
        printf("\n");
    }
}
void creat_Graph(graph *heads[],int vertices)
{
    int i,j,neighbors;
    graph *newnode;
    for(i=0;i<vertices;i++){
        graph *last = NULL;
        printf("\nHow many neighbors does %d have ->  ",i+1);
        scanf("%d",&neighbors);
        for(int j = 0;j<neighbors;j++){
            newnode = (graph*)malloc(sizeof(graph*));
            printf("\n--- %d Neighbor --- of --- %d --- \n -> ",j+1,i+1);
            scanf("%d",&newnode->data);
            newnode->link = NULL;
            if(heads[i] == NULL)
                heads[i] = newnode;
            else
                last->link = newnode;
            last = newnode;
        }
    }
}
void main(void)
{
    graph *heads[VERTICES];
    for(int i = 0;i<VERTICES;i++)
        heads[i] = NULL;
    creat_Graph(heads,VERTICES);
    print_GRAPH(heads,VERTICES);
    printf("\nOutdegree of 4 is : %d\n",outDegree(4,heads));
}
