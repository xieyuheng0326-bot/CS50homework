#include<stdio.h>
#include<cs50.h>
#include<math.h>
int get_digit(long n, int x)
{
    long n1 = n;
    int digits=1;
    while(n1>=10){
        n1=n1/10;
        digits++;
    }
    for(int i=0;i<digits-x;i++)
    {
        n=n/10;
    }
    return n%10;
}
bool ck(long n)
{
    int digits=1;
    long n1=n;
    while(n1>=10)
    {
        n1=n1/10;
        digits++;
    }
    int sum=0;
    if (digits%2==0)
    {
        for(int i=1;i<digits;i+=2)
        {
            int q = get_digit(n,i);
            q=q*2;
            int q1=q/10;
            int q2=q%10;
            sum+=q1;
            sum+=q2;
        }
        for(int i=2;i<=digits;i+=2)
        {
            int j= get_digit(n,i);
            sum+=j;
        }
    }
    else
    {
        for(int i=1;i<=digits;i+=2)
        {
            int j= get_digit(n,i);
            sum+=j;
        }
        for(int i=2;i<digits;i+=2)
        {
            int q = get_digit(n,i);
            q=q*2;
            int q1=q/10;
            int q2=q%10;
            sum+=q1;
            sum+=q2;
        }
    }
    if(sum%10==0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main(void)
{
    long n = get_long("Number: ");
    int digits=1;
    long number=n;
    while(number>=10)
    {
        number=number/10;
        digits+=1;
    }
    long number1=n;
    while(number1>=100)
    {
        number1=number1/10;
    }
    int number2=number1/10;
    if((number1==34||number1==37)&&digits==15&&ck(n)==true)
    {
        printf("American Express\n");
    }
    else if(digits==16&&(number1==51||number1==52||number1==53||number1==54||number1==55)&&ck(n)==true)
    {
        printf("MasterCard\n");
    }
    else if((digits==13||digits==16)&&(number2==4)&&ck(n)==true)
    {
        printf("Visa\n");
    }
    else
    {
        printf("Invalid number\n");
        return 1;
    }
    
}