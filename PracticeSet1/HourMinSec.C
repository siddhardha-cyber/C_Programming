#include<stdio.h>
int main()
{
    int seconds,hours,minutes;
    printf("Enter seconds:\n");
    scanf("%d",&seconds);
    hours=seconds/3600;
    seconds=seconds%3600;
    minutes=seconds/60;
    seconds=seconds%60;
    printf("Hours: %d\nMinutes: %d\nSeconds: %d",hours,minutes,seconds);
    return 0;
}