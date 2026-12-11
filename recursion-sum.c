#include <stdio.h>

int sum_to(int n)
{
    if (n == 0) {
        return 0;
    }

    return n + sum_to(n - 1);
}

int main(void)
{
    printf("sum_to(0) = %d\n", sum_to(0));
    printf("sum_to(3) = %d\n", sum_to(3));
    printf("sum_to(5) = %d\n", sum_to(5));
    return 0;
}
