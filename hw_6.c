#include <stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("cost of birthday cake: ");
    scanf("%d",&a);
    printf("cost of one briyani: ");
    scanf("%d",&b);
    printf("cost of one liter cold-drink bottle: ");
    scanf("%d",&c);
    printf("number of briyanis: ");
    scanf("%d",&d);
    printf("number of cold-drink bottles: ");
    scanf("%d",&e);
    printf("Total cost of birthday party bill is: %d\n",a+(b*d)+(c*e));
    return 0;
}