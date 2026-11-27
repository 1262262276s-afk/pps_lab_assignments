
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[200];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    do {
        printf("\n1. String Length");
        printf("\n2. String Copy");
        printf("\n3. String Concatenation");
        printf("\n4. String Comparison");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length = %lu\n", (unsigned long)strlen(str1));
                break;

            case 2:
                strcpy(temp, str2);
                printf("Copied string = %s\n", temp);
                break;

            case 3:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("Concatenated string = %s\n", temp);
                break;

            case 4: {
                int result = strcmp(str1, str2);
                if (result == 0)
                    printf("Strings are equal.\n");
                else if (result < 0)
                    printf("First string is smaller.\n");
                else
                    printf("First string is greater.\n");
                break;
            }

            case 5:
                printf("Exiting Program...\n");
                break;

            default:
                printf("Invalid Choice\n");
        }
    } while (choice != 5);

    return 0;
}

