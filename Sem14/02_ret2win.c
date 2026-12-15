#include <stdio.h>

void secret() {
    printf("You found the secret function!\n");
}

void vuln() {
    char buf[32];
    printf("Input: ");
    scanf("%31s", buf);
    printf("%s\n", buf);
}

int main() {
    printf("%p, %p\n", (void*)secret, (void*)vuln);
    vuln();
    printf("Returned normally from vuln()\n");
    return 0;
}
