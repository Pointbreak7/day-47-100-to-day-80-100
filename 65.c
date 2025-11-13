#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    printf("Enter string: ");
    scanf("%s", s);

    int maxLen = 0, start = 0;
    int last[256];
    for (int i = 0; i < 256; i++) last[i] = -1;

    for (int end = 0; end < strlen(s); end++) {
        if (last[s[end]] >= start)
            start = last[s[end]] + 1;
        last[s[end]] = end;
        int len = end - start + 1;
        if (len > maxLen)
            maxLen = len;
    }

    printf("Length = %d\n", maxLen);
    return 0;
}
