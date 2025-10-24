#include <stdio.h>
int main()
{
    double a;
    double area;
    scanf("%lf", &a);
    area = 3.141592653 * (a * a);
    printf("%.9f", area);
    return 0;
}