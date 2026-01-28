#include<stdio.h>
int main()
{
    int num ;
    float price ;
    char grade;
    printf("Enter an int ,float,char:");
    scanf("%d %f %c",&num,&price,&grade);
    printf("\nInteger:%d\n",num);
    printf("\nfloat:%2f\n",price);
    printf("\ncharacter :%c\n",grade);
    return 0;
}