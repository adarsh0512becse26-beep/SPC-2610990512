
/*
Question 24 - Reverse Each Word of a Sentence

Problem Statement:
Write a C program to read a sentence into a character
array and reverse each word in the same array.

The order of words should remain unchanged.
Words are separated by single spaces.

Input Format:
A single line containing a sentence.
Words are separated by exactly one space.
There are no leading or trailing spaces.

Output Format:
Print the sentence with every word reversed.

Constraints:
1 <= length of sentence <= 200

Sample Input:
Hello World

Sample Output:
olleH dlroW

Explanation:
Hello becomes olleH.
World becomes dlroW.
The original order of the words remains unchanged.
*/

#include <stdio.h>

int main()
{
    char str[202], temp;
    int i, start = 0, end, j;

    fgets(str, sizeof(str), stdin);

    for(i = 0; ; i++)
    {
        if(str[i] == ' ' || str[i] == '\0' || str[i] == '\n')
        {
            end = i-1;
            j = start;

            while(j < end)
            {
                temp = str[j];
                str[j] = str[end];
                str[end] = temp;

                j++;
                end--;
            }

            start = i+1;

            if(str[i] == '\0' || str[i] == '\n')
                break;
        }
    }

    printf("%s", str);

    return 0;
}
