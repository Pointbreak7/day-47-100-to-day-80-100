#include <stdio.h>

int main() {
    FILE *f = fopen("info.txt", "a");
    if (!f) {
        printf("Error opening file.\n");
        return 1;
    }

    char text[200];
    printf("Enter text to append: ");
    getchar();
    fgets(text, sizeof(text), stdin);

    fprintf(f, "%s", text);
    fclose(f);

    printf("Text appended successfully.\n");
    return 0;
}

