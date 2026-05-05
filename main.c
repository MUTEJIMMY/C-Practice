#include <stdio.h>

static int sum(int a, int b)
{
    return a+b;
}

int main(void)
{
    char c[] = "Hello";

    int Int[] = {1,2,3,4,5};
    int count = 0;

    for (int i = 0; i < 6; i++){
        count += printf("%c\n" , c[i]);
    }
    printf("%i\n" , count);

    int x = 5;
    int y = 6;

    int z = sum(x,y);

    printf("I have added your two numbers x = %i, and y = %i. The sum is z = %i.", x, y, z);

}

