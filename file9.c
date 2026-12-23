#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\datazzzzz.txt","C:\\Users\\student\\Desktop\\hari.txt");
    if(result==0){
        printf("file rename successfully");
    }
    else{
        printf("error");
    }
}