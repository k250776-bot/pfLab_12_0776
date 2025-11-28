#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter number of movie categories: ");
    scanf("%d", &n);
    
    int* ratings = (int*)malloc(n * sizeof(int));
    
    for (int i = 0; i < n; i++) {
        printf("Enter rating count for category %d: ", i+1);
        scanf("%d", &ratings[i]);
    }
    
    int total = 0;
    for (int i = 0; i < n; i++) {
        total = total + ratings[i];
    }
    printf("Total ratings: %d\n", total);
    
    float average = (float)total / n;
    printf("Average ratings per category: %.2f\n", average);
    
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (ratings[i] > ratings[maxIndex]) {
            maxIndex = i;
        }
    }
    printf("Category with highest rating count: %d (Count: %d)\n", maxIndex + 1, ratings[maxIndex]);
    
    int updateIndex, newRating;
    printf("Enter category index to update (1-%d) and new rating count: ", n);
    scanf("%d %d", &updateIndex, &newRating);
    if (updateIndex >= 1 && updateIndex <= n) {
        ratings[updateIndex - 1] = newRating;
        printf("Updated rating for category %d: %d\n", updateIndex, newRating);
    } else {
        printf("Invalid index.\n");
    }
    
    free(ratings);
    ratings = NULL;
    return 0;
}