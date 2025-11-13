#include <stdio.h>

int main() {
    FILE *f = fopen("info.txt", "w");
    if (!f) {
        printf("Error creating file!\n");
        return 1;
    }

    char name[50];
    int age;
    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);

    fprintf(f, "Name: %s\nAge: %d\n", name, age);
    fclose(f);

    printf("Data saved successfully.\n");
    return 0;
}
