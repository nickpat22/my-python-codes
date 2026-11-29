#include<stdio.h>

int main()
{
    int Value1 = 0, Value2 = 0, Ans = 0;

    printf("Enter First no :\n");
    scanf("%d",&Value1);

    printf("Enter Second no :\n");
    scanf("%d",&Value2);

    // Busness Logic
    Ans = Value1 + Value2;

    prinf("Addition is : %d\n",Ans);


    return 0;
}