#include<stdio.h>
#include<stdlib.h>
int main()

{
    int *p;
    p=malloc(sizeof(int));
    if(p==NULL){
    printf("memory nOt allocated");
    return 0;
    }
    *p=100;
    printf("%d",*p);
     free(p);
}