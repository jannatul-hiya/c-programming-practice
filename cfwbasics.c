//Write a C program to perform input/output of four basic data types
#include<stdio.h>
int main(void){
int i;
float f;
char c;
double d;

printf("Enter an Integer:");
scanf("%d",&i);
printf("Enter a Float:");
scanf("%f",&f);
printf("Enter a Character:");
scanf(" %c",&c);
printf("Enter a Double:");
scanf("%lf",&d);


printf("Integer:%d\n",i);
printf("Float:%f\n",f);
printf("Character:%c\n",c);
printf("Double:%.9lf\n",d);


return 0;


}

