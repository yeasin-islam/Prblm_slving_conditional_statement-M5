#include <stdio.h>
int main()
{
    long long int a, b;
    scanf("%lld%lld", &a, &b);
    long long int last_digit_a = a % 10;
    long long int last_digit_b = b % 10;
    long long int sum = last_digit_a + last_digit_b;
    printf("%lld",sum);

    return 0;
}