#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define VER 4
bool adj_Matrix(int a[VER][VER],int v)
{
    int i,j;
    for(i=0;i<v;i++){
        printf("\n ----  %d  ----\n",i+1);
        for(j=0;j<v;j++){
            char ch;
            fflush(stdin);
            printf("\n Is %d a neighbor of %d << Y  , N >> . INPUT : ",j+1,i+1);
            scanf("%c",&ch);
            if(ch == 'Y')
                a[i][j] = 1;
            else
                a[i][j] = 0;
        }
    }
    return a;
}
void print_Graph(int a[VER][VER],int v)
{
    for(int i=0;i<v;i++){
        for(int j=0;j<v;j++)
            printf("%2d",a[i][j]);
        printf("\n");
    }
}
int inDegree(int a[VER][VER],int v)
{
    printf("\nAdjacency Matrix : \n");
    int res = 0 ;
    for(int i=0;i<v;i++)
        res += a[i][v-1];
    return res;
}
int outDegree(int a[VER][VER],int v)
{
    int res = 0 ;
    for(int i=0;i<v;i++)
        res += a[v-1][i];
    return res;
}
void main(void)
{
    int a[VER][VER];
    adj_Matrix(a,VER);
    print_Graph(a,VER);
    printf("\nIndegree : %d\n",inDegree(a,VER));
    printf("\nOutdegree : %d\n",outDegree(a,VER));
}
