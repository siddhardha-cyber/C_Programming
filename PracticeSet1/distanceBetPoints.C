#include<stdio.h>
#include<math.h>
int main()
{
    float x1,y1,x2,y2,distance;
    printf("Enter x1 and y1: \n");
    scanf("%f%f",&x1,&y1);
    printf("Enter x2 and y2:\n");
    scanf("%f%f",&x2,&y2);
    distance=sqrt(pow(x2-x1,2)+pow(y2-y1,2));
    printf("distance between (%f,%f) and (%f,%f): %f",x1,y1,x2,y2,distance);
    return 0;
}