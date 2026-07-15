#include <stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("Enter the five integers: ");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    printf("The average of the five integers is: %d\n",a+b+c+d+e/5);
    return 0;
}