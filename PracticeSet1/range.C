#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    printf("Range of Signed and Unsigned Basic Data Types\n\n");
    printf("Signed char : %d to %d\n",SCHAR_MIN,SCHAR_MAX);
    printf("Unsigned char : 0 to %u\n\n",UCHAR_MAX);
    printf("Signed short : %d to %d\n",SHRT_MIN,SHRT_MAX);
    printf("Unsigned short : 0 to %u\n\n",USHRT_MAX);
    printf("Signed int : %d to %d\n",INT_MIN, INT_MAX);
    printf("Unsigned int : 0 to %u\n\n",UINT_MAX);
    printf("Signed long : %ld to %ld\n",LONG_MIN,LONG_MAX);
    printf("Unsigned long : 0 to %lu\n\n",ULONG_MAX);
    printf("Signed long long : %lld to %lld\n",LLONG_MIN,LLONG_MAX);
    printf("Unsigned long long : 0 to %llu\n\n",ULLONG_MAX);
    printf("Float :%e to %e\n",FLT_MIN,FLT_MAX);
    printf("Double : %e to %e\n",DBL_MIN,DBL_MAX);
    printf("Long Double : %Le to %Le\n",LDBL_MIN,LDBL_MAX);
    return 0;
}