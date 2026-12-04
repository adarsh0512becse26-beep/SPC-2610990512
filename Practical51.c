
/*
Question 21 - Most Frequent Character in a String

Problem Statement:
Write a C program to read a word containing lowercase
English letters and find the character that occurs
the maximum number of times.

If two or more characters have the same highest
frequency, print the character that comes first
alphabetically.

Use an integer array of size 26 to store the
frequency of each character.

Input Format:
A single word containing lowercase English letters.

Output Format:
Print the most frequent character and its frequency,
separated by a single space.

Constraints:
1 <= length of word <= 1000
The word contains only characters from 'a' to 'z'.

Sample Input:
programming

Sample Output:
g 2

Explanation:
The characters g, r and m occur twice.
Since g comes first alphabetically among them,
the output is g 2.
*/

#include <stdio.h>

int main()
{
    char str[1001], ch;
    int freq[26] = {0};
    int i, max = 0;

    scanf("%1000s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        freq[str[i] - 'a']++;
    }

    for(i = 0; i < 26; i++)
    {
        if(freq[i] > max)
        {
            max = freq[i];
            ch = 'a' + i;
        }
    }

    printf("%c %d", ch, max);

    return 0;
}
