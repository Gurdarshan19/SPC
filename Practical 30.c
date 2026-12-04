#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int choice;

    printf("\nMENU");
    printf("\n1. String Length");
    printf("\n2. String Concatenation");
    printf("\n3. String Copy");
    printf("\n4. String Compare");
    printf("\n5. String Reverse");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter a string: ");
            scanf("%s", str1);
            printf("Length = %lu", strlen(str1));
            break;

        case 2:
            printf("Enter first string: ");
            scanf("%s", str1);

            printf("Enter second string: ");
            scanf("%s", str2);

            strcat(str1, str2);
            printf("Concatenated String = %s", str1);
            break;

        case 3:
            printf("Enter a string: ");
            scanf("%s", str1);

            strcpy(str2, str1);
            printf("Copied String = %s", str2);
            break;

        case 4:
            printf("Enter first string: ");
            scanf("%s", str1);

            printf("Enter second string: ");
            scanf("%s", str2);

            if(strcmp(str1, str2) == 0)
                printf("Strings are Equal");
            else
                printf("Strings are Not Equal");

            break;

        case 5:
            printf("Enter a string: ");
            scanf("%s", str1);

            strrev(str1);
            printf("Reversed String = %s", str1);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}