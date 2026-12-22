#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("File is not found");
        return 0;

    }
    fprintf (ptr,"guna");
    fclose(ptr);
    printf("Confirmed");
}