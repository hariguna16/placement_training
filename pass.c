#include<stdio.h>
int main()
{
    int s1,s2;
    scanf("%d %d",&s1,&s2);
    if(s1>35)
    {
        if(s2>35){
            printf("pass in s1 and s2");
        }
        else{
            printf("fail in s1 subject" );
        }
    }
    else{
        if(s2>35){
            printf("pass in s2 subject");
        }
        else{
            printf("fail in s1");
        }
        
    }
}