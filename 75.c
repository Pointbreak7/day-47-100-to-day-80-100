#include <stdio.h>

int main() {
    char src[50], dest[50];
    printf("Enter source filename: ");
    scanf("%s", src);
    printf("Enter destination filename: ");
    scanf("%s", dest);

    FILE *f1 = fopen(src, "r");
    FILE *f2 = fopen(dest, "w");
    if (!f1 || !f2) {
        printf("Error opening files.\n");
        return 1;
    }

    char ch;
    while ((ch = fgetc(f1)) != EOF)
        fputc(ch, f2);

    fclose(f1);
    fclose(f2);
    printf("File copied successfully.\n");
    return 0;
}
