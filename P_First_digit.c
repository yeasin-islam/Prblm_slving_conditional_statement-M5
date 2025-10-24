#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    int f_digit = a/1000;
    if(f_digit%2==0){
        printf("EVEN");
    }else{
        printf("ODD");
    }

    return 0;
}