#include <stdio.h>
int main()
{
    long long int n;
    long long int sum = 0;
    scanf("%lld", &n);
    sum = (n * (n + 1)) / 2;
    printf("%lld", sum);

    return 0;
}

// #include <stdio.h>
// int main()
// {
//     long long int n;
//     long long int sum = 0;
//     scanf("%lld", &n);
//     for (long long int i = 1; i <= n; i++)
//     {
//         sum = sum + i;
//     }
//     printf("%lld",sum);

//     return 0;
// }