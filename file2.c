#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
        ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","r");
    if(ptr==NULL){
        printf("File is not found");
        return 0;

    }
    while((ch=getc(ptr))!=EOF){
    printf("%c",ch);
    }
    fclose(ptr);
}   