#include <stdio.h>
static int length(char s[])
{
    int answer = 0;

    int i = 0;
    while (s[i] != '\0')
    {
        //printf("%i",i);
        //printf("%c",s[i]);
        i++;
        answer++;
    }

    printf("\n");
    return answer;
}


//this will be a string comparison tool that i will build using my own length checker. it will return 1 for true 0 for false
static int lengthCompare(char s1[], char s2[])
{
    int answer = 0;
    printf("HERE IT IS IN THE METHOD: %s\n", s1);
    int s1len = length(s1);
    int s2len = length(s2);

    printf("here is s1len: %i and here is s2len: %i\n", s1len, s2len);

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
    char c1[10] = "";
    char c2[10] = "";

    printf("Please input a valid string 1: ");

    scanf("%s", c1);

    printf("Here is the string 1 you have inputted: %s\n", c1);


    printf("Please input a valid string 2: ");



    scanf("%s" , c2);



    printf("Here is the string 2 you have inputted: %s\n" , c2);

    printf("HERE IT IS BEFORE THE METHOD: %s\n", c1);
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

