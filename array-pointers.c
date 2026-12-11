#include <stdio.h>

int main(void)
{
    int matrix[2][3] = {{10, 20, 30}, {40, 50, 60}};
    int (*row)[3] = matrix;
    int *rows[2] = {matrix[1], matrix[0]};

    printf("row[0][1] = %d\n", row[0][1]);
    printf("rows[0][1] = %d\n", rows[0][1]);
    return 0;
}
