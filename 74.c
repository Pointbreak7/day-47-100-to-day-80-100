#include <stdio.h>

int main() {
    FILE *f = fopen("info.txt", "r");
    if (!f) {
        printf("File not found.\n");
        return 1;
    }

    char ch;
    int chars = 0, words = 0, lines = 0, inWord = 0;

    while ((ch = fgetc(f)) != EOF) {
        chars++;
        if (ch == '\n')
            lines++;
        if (ch == ' ' || ch == '\n' || ch == '\t')
            inWord = 0;
        else if (!inWord) {
            inWord = 1;
            words++;
        }
    }

    printf("Characters: %d\nWords: %d\nLines: %d\n", chars, words, lines);
    fclose(f);
    return 0;
}
