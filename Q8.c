#include <stdio.h>
#include <string.h>

int main() {

    char categories[3][20] = {"Appetizers", "Main Course", "Desserts"};

    char items[3][3][30] = {
        {"Spring Rolls", "Garlic Bread", "Bruschetta"},
        {"Grilled Chicken", "Pasta Alfredo", "Veg Burger"},
        {"Chocolate Cake", "Ice Cream", "Fruit Salad"}
    };

    float prices[3][3] = {
        {5.50, 4.25, 6.00},
        {12.50, 11.00, 9.50},
        {6.75, 3.50, 5.00}
    };

    printf("-------- Welcome to Our Restaurant Menu --------\n\n");
    for (int i = 0; i < 3; i++) {
        printf("%s:\n", categories[i]);
        for (int j = 0; j < 3; j++) {
            printf("  %-20s $%.2f\n", items[i][j], prices[i][j]);
        }
        printf("\n");
    }

    printf("---- Budget-Friendly Options (Less than $10) ----\n\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (prices[i][j] < 10.0) {
                printf("%-20s (%s) $%.2f\n", items[i][j], categories[i], prices[i][j]);
            }
        }
    }

    return 0;
}
