#include<stdio.h>
int main(){
FILE *ptr;
 ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
 if(ptr==NULL){
    printf("file is not found");
    return 0;
 }

fputs("Hello hari\n",ptr);
fputs("Hello guna\n",ptr);
fputs("Hello hari\n",ptr);

printf("confirmed");
fclose(ptr);
}
