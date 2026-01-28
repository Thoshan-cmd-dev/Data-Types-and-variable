#include<stdio.h>
int main()
{
    float length , area ,breadth , perimeter;
    printf("Enter length and breadth:");
    scanf("%f %f",&length,&breadth);
    area = length * breadth;
    perimeter = 2*(length + breadth);
    printf("Area :%.2f\n",area);
    printf("perimeter:%2f\n",perimeter);
    return 0;
}