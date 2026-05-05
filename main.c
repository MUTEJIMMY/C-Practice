#include <stdio.h>
//this will be a string comparison tool that i will build using my own length checker. it will return 1 for true 0 for false
static int lengthCompare(char s1[], char s2[])
{
    return 1;
}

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
    char c1[] = "";
    char c2[] = "";

    printf("Please input a valid string 1: ");

    scanf("%s", c1);

    printf("Here is the string 1 you have inputted: %s\n", c1);

    printf("Please input a valid string 2: ");

    scanf("%s" , c2);

    printf("Here is the string 2 you have inputted: %s\n" , c2);

    int checker = lengthCompare(c1,c2);

    if (checker == 1)
    {
        printf("The two strings you have entered are the same.");
    }
    else if (checker == 0)
    {
        printf("The two strings you have entered are the different.");
    }
    else
    {
        printf("The two strings you have entered are the same.");
    }



    return 0;
}

