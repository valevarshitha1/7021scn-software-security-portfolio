#include <stdio.h>
#include <string.h>

int main(void) {
    char buf[16];
    int authenticated = 0;

    printf("Enter input: ");
    if (fgets(buf, sizeof(buf), stdin) != NULL) {
        buf[strcspn(buf, "\n")] = '\0';
    }

    printf("Buffer content: %s\n", buf);
    printf("Authenticated: %d\n", authenticated);
    return 0;
}