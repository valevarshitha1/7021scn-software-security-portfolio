#include <stdio.h>
#include <string.h>

int main(void) {
    char buf[16];
    int authenticated = 0;

    printf("Enter input: ");
    gets(buf);

    printf("Buffer content: %s\n", buf);
    printf("Authenticated: %d\n", authenticated);
    return 0;
}