#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int containsDigit(char* str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (isdigit(str[i])) {
            return 1;
        }
    }
    return 0;
}

int main() {
    int n;
    printf("Enter number of usernames: ");
    scanf("%d", &n);
    
    char** usernames = (char**)malloc(n * sizeof(char*));
    
    for (int i = 0; i < n; i++) {
        usernames[i] = (char*)malloc(50 * sizeof(char));
        printf("Enter username %d: ", i+1);
        scanf("%s", usernames[i]);
    }
    
    printf("Valid usernames (no digits):\n");
    for (int i = 0; i < n; i++) {
        if (!containsDigit(usernames[i])) {
            printf("%s\n", usernames[i]);
        }
    }
    
    for (int i = 0; i < n; i++) {
        free(usernames[i]);
    }
    free(usernames);
    usernames = NULL;
    return 0;
}