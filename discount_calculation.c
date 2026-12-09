#include<stdio.h>
int main()
{
    float amount,discount,famount,damount;
    scanf("%f",& amount);


if(amount<1000)
discount=0;
else if(amount>=1000 && amount<=4999)
discount=0.05;
else if(amount>=5000 && amount<=9999)
discount=0.10;
else
discount=0.20;
damount=amount*discount;
famount=amount-damount;

printf("shoping amount:%.0f\n",amount);
printf("discount:%.0f%%\n",discount*100);
printf("discount amount:%.0f\n",damount);
printf("final amount:%.0f\n",famount);

}
