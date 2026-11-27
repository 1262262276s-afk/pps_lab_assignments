
#include <stdio.h>

int main() {
    FILE *source, *target;
    char sourceFile[100], targetFile[100];
    int ch;

    printf("Enter source file name: ");
    scanf("%99s", sourceFile);

    printf("Enter destination file name: ");
    scanf("%99s", targetFile);

    source = fopen(sourceFile, "r");

    if (source == NULL) {
        printf("Cannot open source file.\n");
        return 1;
    }

    target = fopen(targetFile, "w");

    if (target == NULL) {
        printf("Cannot create destination file.\n");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, target);
    }

    printf("File copied successfully.\n");

    fclose(source);
    fclose(target);

    return 0;
}

