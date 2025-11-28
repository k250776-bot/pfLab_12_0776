#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

float calculateSimilarity(char* pattern, char* attempt) {
    int len = strlen(pattern);
    if (strlen(attempt) != len) return 0.0;
    int matches = 0;
    for (int i = 0; i < len; i++) {
        int pCat = (isupper(pattern[i]) ? 1 : (islower(pattern[i]) ? 2 : (isdigit(pattern[i]) ? 3 : 4)));
        int aCat = (isupper(attempt[i]) ? 1 : (islower(attempt[i]) ? 2 : (isdigit(attempt[i]) ? 3 : 4)));
        if (pCat == aCat) matches++;
    }
    return (float)matches / len * 100;
}

int main() {
    int n;
    printf("Enter number of participants: ");
    scanf("%d", &n);
    
    char** passwords = (char**)malloc(n * sizeof(char*));
    char* pattern = (char*)malloc(100 * sizeof(char));
    printf("Enter password pattern: ");
    scanf("%s", pattern);
    
    float* similarities = (float*)malloc(n * sizeof(float));
    int bestIndex = 0;
    float bestSim = 0.0;
    
    for (int i = 0; i < n; i++) {
        passwords[i] = (char*)malloc(100 * sizeof(char));
        printf("Enter password attempt for participant %d: ", i+1);
        scanf("%s", passwords[i]);
        similarities[i] = calculateSimilarity(pattern, passwords[i]);
        printf("Password: %s, Similarity: %.2f%%\n", passwords[i], similarities[i]);
        if (similarities[i] > bestSim) {
            bestSim = similarities[i];
            bestIndex = i;
        }
    }
    
    printf("Highest similarity: Password %s with %.2f%%\n", passwords[bestIndex], bestSim);
    
    free(pattern);
    pattern = NULL;
    free(similarities);
    similarities = NULL;
    for (int i = 0; i < n; i++) {
        free(passwords[i]);
    }
    free(passwords);
    passwords = NULL;
    return 0;
}