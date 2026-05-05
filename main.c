#include <stdio.h>

int main(void)
{
    char c[] = "Hello";

    int Int[] = {1,2,3,4,5};
    int count = 0;

    for (int i = 0; i < 6; i++){
        count += printf("%c" , c[i]);
    }
    printf("%i\n" , count);
}