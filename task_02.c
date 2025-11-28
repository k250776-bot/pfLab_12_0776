#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;
    printf("Enter number of feedback entries: ");
    scanf("%d", &n);
    
    char** feedbacks = (char**)malloc(n * sizeof(char*));
    
    int totalChars = 0;
    int longestIndex = 0;
    int maxLen = 0;
    
    for (int i = 0; i < n; i++) {
        feedbacks[i] = (char*)malloc(1000 * sizeof(char));
        printf("Enter feedback %d: ", i+1);
        scanf(" %[^\n]", feedbacks[i]);
        int len = strlen(feedbacks[i]);
        totalChars = totalChars + len;
        if (len > maxLen) {
            maxLen = len;
            longestIndex = i;
        }
    }
    
    printf("Total characters: %d\n", totalChars);
    printf("Longest feedback: %s\n", feedbacks[longestIndex]);
    
    printf("All feedbacks:\n");
    for (int i = 0; i < n; i++) {
        printf("%d: %s\n", i+1, feedbacks[i]);
    }
    
    for (int i = 0; i < n; i++) {
        free(feedbacks[i]);
    }
    free(feedbacks);
    feedbacks = NULL;
    return 0;
}