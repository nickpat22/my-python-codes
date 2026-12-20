#include<stdio.h>

typedef unsigned int UINT;          //unsigned int i = 11;
typedef unsigned long int ULONG;    //unsigned long int j = 51;

int main()
{
    UINT i = 11;
    ULONG j = 51;

    printf("Inside Typedef Demo\n");

    printf("%d\n",sizeof(i));
    printf("%d\n",sizeof(j));

    return 0;
}