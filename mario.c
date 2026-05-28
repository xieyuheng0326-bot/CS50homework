#include<stdio.h>
#include<cs50.h>
int main(void){
    int n = get_int("The height of pyramid: ");
    if(n<=0||n>8)
    {
        printf("Invalid number, try again");
        return 1;
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=n-i-1;j++)
        {
            printf(" ");
        }
        for(int j=0;j<=i;j++)
        {
            printf("#");
        }
        printf("  ");
        for(int j=0;j<=i;j++)
        {
            printf("#");
        }
        printf("\n");
    }
}