#include<stdio.h>
int main()
{
    const int maxscore = 100;
    volatile int sensorValue =50;
    printf("Constant value : %d\n",maxscore);
    printf("volatile Value:%d\n",sensorValue);
    return 0;
}