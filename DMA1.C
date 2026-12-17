#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *p;
    int n;
    scanf("%d",&n);
    p=malloc(n*sizeof(int));
    if(p==NULL){
        printf("memory not allowed");
        return 0;
    }
    for(int i=0;i<5;i++){
        scanf("%d",p+i);

    }
    for(int i=0;i<5;i++)
    printf("%d",*(p+i));
    }