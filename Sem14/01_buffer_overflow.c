#include <stdio.h>
#include <string.h>


int main() {
    char password[9] = "password";
    char input[9];
    printf("%p %p\n", input, password);

    scanf("%8s", input);
    printf("%s %s\n", input, password);

    if (strcmp(input, password) == 0) {
        printf("Access granted\n");
    } else {
        printf("Access denied\n");
    }

}
