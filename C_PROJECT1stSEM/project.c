#include <stdio.h>

#define GST_RATE 0.05       // 5% GST
#define DISCOUNT_RATE 0.10  // 10% discount
#define ITEM_COUNT 3
   
int main() {
    int choice, qty;
    float prices[ITEM_COUNT] = {250.0, 120.0, 180.0};
    char *items[ITEM_COUNT] = {"Pizza", "Burger", "Pasta"};
    float subtotal = 0, gst, discount, grandTotal;

    printf("\n===== Welcome to shourya's Restaurant =====\n");

    while (1) {
        // Display menu
        printf("\nMenu:\n");
        for (int i = 0; i < ITEM_COUNT; i++) {
            printf("%d. %s - Rs. %.2f\n", i + 1, items[i], prices[i]);
        }
        printf("%d. Generate Bill & Exit\n", ITEM_COUNT + 1);

        // Take choice
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == ITEM_COUNT + 1) {
            break; // Exit loop
        }

        if (choice < 1 || choice > ITEM_COUNT) {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        // Take quantity
        printf("Enter quantity for %s: ", items[choice - 1]);
        scanf("%d", &qty);

        subtotal += qty * prices[choice - 1];
        printf("%s x %d added to your order.\n", items[choice - 1], qty);
    }

    // Bill calculation
    gst = subtotal * GST_RATE;
    discount = subtotal * DISCOUNT_RATE;
    grandTotal = subtotal + gst - discount;

    // Print bill
    printf("\n===== Final Bill =====\n");
    printf("Subtotal: Rs. %.2f\n", subtotal);
    printf("GST (5%%): Rs. %.2f\n", gst);
    printf("Discount (10%%): Rs. %.2f\n", discount);
    printf("Grand Total: Rs. %.2f\n", grandTotal);
    printf("===== Thank you! Visit Again =====\n");

    return 0;
}
