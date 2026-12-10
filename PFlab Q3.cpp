
#include <stdio.h>

struct Item {
    int ID;
    char Name[50];
    int Quantity;
    float UnitPrice;
};

int main() {

    struct Item Data[5];
    int searchID, found = 0;
    float totalValue = 0;

  
    for (int i = 0; i < 5; i++) {

        printf("\nEnter details of Item %d\n", i + 1);

        printf("Enter Item ID: ");
        scanf("%d", &Data[i].ID);

        printf("Enter Item Name: ");
        scanf("%49s", Data[i].Name);

        printf("Enter Quantity: ");
        scanf("%d", &Data[i].Quantity);

        printf("Enter Unit Price: ");
        scanf("%f", &Data[i].UnitPrice);

        totalValue = totalValue + (Data[i].Quantity * Data[i].UnitPrice);
    }

   
    printf("\nTotal Inventory Value = %.2f\n", totalValue);
    
    
    printf("\nEnter Item ID to search: ");
    scanf("%d", &searchID);

    for (int i = 0; i < 5; i++) {

        if (Data[i].ID == searchID) {

            printf("\n----- Item Found -----\n");
            printf("Item ID: %d\n", Data[i].ID);
            printf("Item Name: %s\n", Data[i].Name);
            printf("Quantity: %d\n", Data[i].Quantity);
            printf("Unit Price: %.2f\n", Data[i].UnitPrice);

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("\n  Item not found!");
    }

    return 0;
}

