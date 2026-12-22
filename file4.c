#include<stdio.h>
int main(){
    FILE *ptr;
    int a,b,c;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","r");
    if(ptr==NULL){
        printf("File is not found");
        return 0;

    }
    if(fscanf(ptr,"%d %d %d",&a,&b,&c)){
        printf("%d %d %d",a,b,c);
    }
    else
    printf("invalid data");
    fclose(ptr);
}