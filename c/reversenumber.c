#include<stdio.h>
int reversenumber(int n, int rev)
{
    if(n==0)
    return rev;
    rev = (rev*10) + ( n % 10);
    return reversenumber( n/10, rev);
}
  int main()
  {
    int num, reversed;
    printf("enter a number: ");
    scanf("%d", &num);

    reversed = reversenumber( num, 0);
    printf("reversednumber : %d\n", reversed);

    return 0;
  }