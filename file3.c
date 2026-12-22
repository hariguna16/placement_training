#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","a");
    if(ptr==NULL){
        printf("File is not found");
        return 0;

    }
    fprintf (ptr,"\nGOD OF THUNDERR");
    fclose(ptr);
    printf("Confirmed");
}