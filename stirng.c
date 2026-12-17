#include<stdio.h>
#include<string.h>
int main(){
    char name[20]="Hari";
    char name1[]="guna";
    char name2[]={'H','a','r','i'};
printf("%s\n",name);
char name3[100];
scanf("%s",&name3);
printf("%d",name3);
getchar();
char greet[30];
 fgets(greet,sizeof(greet),stdin);
 printf("%s",greet);
 char prog[30]="Java Prog";
 printf("%d",strlen(prog));
 char a[20]="node,js";
 char b[20];
 strcpy(b,a);
 printf("%s",b);
 char aa[20]="hello";
 char bb[20]="world";
 printf("%d",strcmp(aa,bb));
 char aaa[20]="Java Script";
 strrev(aaa);
 printf("%s",aaa);
 //ASCII
 char ch;
 scanf("%c",&ch);
 printf("%d\n",ch);
 int cha;
 scanf("%d",&cha);
 printf("%c\n",cha);
 char che='A';
 printf("%c",cha);
}