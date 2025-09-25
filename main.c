#include <stdio.h>
#include <string.h>

int main() {
    int n = 0; // number of items
    char names[100][50];
    int quantities[100];
    int choice;

    while (1) {
        printf("\nInventory Management System\n");
        printf("1. Add Item\n");
        printf("2. Display Items\n");
        printf("3. Update Quantity\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter item name: ");
            scanf("%s", names[n]);
            printf("Enter quantity: ");
            scanf("%d", &quantities[n]);
            n++;
            printf("Item added successfully!\n");
        } 
        else if (choice == 2) {
            printf("\nItems in Inventory:\n");
            for (int i = 0; i < n; i++) {
                printf("%d. %s - %d\n", i + 1, names[i], quantities[i]);
            }
        } 
        else if (choice == 3) {
            int index, qty;
            printf("Enter item number to update: ");
            scanf("%d", &index);
            if (index <= n && index > 0) {
                printf("Enter new quantity: ");
                scanf("%d", &qty);
                quantities[index - 1] = qty;
                printf("Quantity updated!\n");
            } else {
                printf("Invalid item number!\n");
            }
        } 
        else if (choice == 4) {
            printf("Exiting...\n");
            break;
        } 
        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
