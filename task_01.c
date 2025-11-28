#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter number of book categories: ");
    scanf("%d", &n);
    
    int* stocks = (int*)malloc(n * sizeof(int));
    
    for (int i = 0; i < n; i++) {
        printf("Enter stock quantity for category %d: ", i+1);
        scanf("%d", &stocks[i]);
    }
    
    int total = 0;
    for (int i = 0; i < n; i++) {
        total = total + stocks[i];
    }
    printf("Total stock: %d\n", total);
    
    float average = (float)total / n;
    printf("Average stock per category: %.2f\n", average);
    
    int minIndex = 0;
    for (int i = 1; i < n; i++) {
        if (stocks[i] < stocks[minIndex]) {
            minIndex = i;
        }
    }
    printf("Category index with lowest stock: %d (Stock: %d)\n", minIndex + 1, stocks[minIndex]);
    
    int updateIndex, newStock;
    printf("Enter category index to update (1-%d) and new stock: ", n);
    scanf("%d %d", &updateIndex, &newStock);
    if (updateIndex >= 1 && updateIndex <= n) {
        stocks[updateIndex - 1] = newStock;
        printf("Updated stock for category %d: %d\n", updateIndex, newStock);
    } else {
        printf("Invalid index.\n");
    }
    
    free(stocks);
    stocks = NULL;
    return 0;
}