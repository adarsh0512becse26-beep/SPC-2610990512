
// Practical 30 - Menu-Driven Program Using Built-in String Functions

#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[50], temp;
    int choice, i, len;

    do
    {
        printf("\n1. Length of string");
        printf("\n2. Concatenation of strings");
        printf("\n3. Copy a string");
        printf("\n4. Compare two strings");
        printf("\n5. Reverse a string");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %49[^\n]", s1);
                printf("Length = %zu\n", strlen(s1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %49[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %49[^\n]", s2);

                strcat(s1, s2);
                printf("Combined string = %s\n", s1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %49[^\n]", s1);

                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %49[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %49[^\n]", s2);

                if(strcmp(s1, s2) == 0)
                    printf("Both strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %49[^\n]", s1);

                len = strlen(s1);

                for(i = 0; i < len / 2; i++)
                {
                    temp = s1[i];
                    s1[i] = s1[len - i - 1];
                    s1[len - i - 1] = temp;
                }

                printf("Reversed string = %s\n", s1);
                break;

            case 6:
                printf("Program ended\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while(choice != 6);

    return 0;
}
