
/*
Question 18 - Count Vowels, Consonants, Digits and Spaces
(Character Array)

Problem Statement:
Write a C program to read a line of text into a character
array and count the number of vowels, consonants, digits
and spaces present in it.

Both uppercase and lowercase letters should be treated
equally. Ignore all other characters.

Input Format:
A single line of text which may contain spaces.

Output Format:
Print four lines in the following format:

Vowels: <count>
Consonants: <count>
Digits: <count>
Spaces: <count>

Constraints:
1 <= length of line <= 200

Sample Input:
Hello World 2026

Sample Output:
Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2

Explanation:
Vowels are e, o, o.
Consonants are H, l, l, W, r, l, d.
Digits are 2, 0, 2, 6.
There are 2 spaces in the given line.
*/

#include <stdio.h>

int main()
{
    char str[202], ch;
    int i, v = 0, c = 0, d = 0, s = 0;

    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        ch = str[i];

        if(ch >= 'A' && ch <= 'Z')
            ch = ch + 32;

        if(ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u')
        {
            v++;
        }
        else if(ch >= 'a' && ch <= 'z')
        {
            c++;
        }
        else if(ch >= '0' && ch <= '9')
        {
            d++;
        }
        else if(ch == ' ')
        {
            s++;
        }
    }

    printf("Vowels: %d\n", v);
    printf("Consonants: %d\n", c);
    printf("Digits: %d\n", d);
    printf("Spaces: %d\n", s);

    return 0;
}
