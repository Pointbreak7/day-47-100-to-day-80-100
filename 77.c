#include <stdio.h>

int main() {
    char filename[50];
    printf("Enter filename: ");
    scanf("%s", filename);

    FILE *f = fopen(filename, "r");
    if (!f)
        printf("Error: File does not exist.\n");
    else {
        char ch;
        while ((ch = fgetc(f)) != EOF)
            putchar(ch);
        fclose(f);
    }
    return 0;
}
