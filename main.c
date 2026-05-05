#include <stdio.h>

static int length(char s[])
{
    int answer = 0;

    for (int i = 0; s[i] != '\0'; i++)
    {
        answer++;
    }

    return answer;
}

int main(void)
{
    char c[] = "jkladfsjkldsfajkhadsfhjadsfjahskjkadhsf";

    int len = length(c);

    printf("Here is the length of your char array: %i ", len);

    return 0;
}

