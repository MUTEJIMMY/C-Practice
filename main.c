#include <stdio.h>
static int length(char s[])
{
    int answer = 0;

    int i = 0;
    while (s[i] != '\0')
    {
        i++;
        answer++;
    }

    return answer;
}


//this will be a string comparison tool that i will build using my own length checker. it will return 1 for true 0 for false
static int lengthCompare(char s1[], char s2[])
{
    int answer = 0;
    int s1len = length(s1);
    int s2len = length(s2);


    if (s1len != s2len)
    {
        return 0;
    }else
    {
        return 1;
    }


    return 1;
}



int main(void)
{
    /*
    char c[] = "hey";
    int check = length(c);
    printf("Here is a check: %i\n", check);
    */
    char c1[] = "";
    char c2[] = "";
    char c3[] = "";

    printf("Please input a valid string 1: ");

    scanf("%s", c1);

    printf("Here is the string 1 you have inputted: %s\n", c1);

    printf("Please input a valid string 2: ");

    scanf("%s" , c2);

    printf("Here is the string 2 you have inputted: %s\n" , c2);

    printf("Please input a valid string 3: ");

    scanf("%s", c3);

    printf("Here is the string 3 you have inputted: %s\n", c3);

    printf("Here is the string 1: %s. Here is string 2: %s. Here is string 3: %s. \n", c1, c2, c3);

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
        printf("Error.");
    }

    return 0;
}

