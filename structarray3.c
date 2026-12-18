#include <stdio.h>
#include <string.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s3)
{
    struct student *ptr = &s3;
    ptr->id = 122;
    strcpy(ptr->name, "guna");
    printf("%d %s", ptr->id, ptr->name);
}
void display(struct student s2)
{
    struct student *p = &s2;
    s2.id = 106;
    strcpy(s2.name, "hari");
    printf("%d %s\n", s2.id, s2.name);
}
int main()
{
    struct student s1;
    struct student *ptr = &s1;
    ptr->id = 202;
    strcpy(ptr->name, "guna");
    ptr->cgpa = 7.68;
    ptr->grade = 'A';
    printf("%d %s %.2f %c\n", ptr->id, ptr->name, ptr->cgpa, ptr->grade);
    struct student s2;
    display(s2);
    struct student s3;
    print(s3);
}