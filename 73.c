#include <stdio.h>

int main() {
    FILE *f = fopen("info.txt", "r");
    if (!f) {
        printf("File not found.\n");
        return 1;
    }

    char line[200];
    while (fgets(line, sizeof(line), f))
        printf("%s", line);

    fclose(f);
    return 0;
}
