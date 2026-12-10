
#include <stdio.h>

struct Product {
    int ID;
    char Name[50];
    char Category[30];
    float Price;
    int Stock;
};

void displayProductDetails(struct Product Data) {

    float discount, finalPrice;

    discount = Data.Price * 0.05;
    finalPrice = Data.Price - discount;

    printf("\n----- Product Details -----\n");
    printf("Product ID: %d\n", Data.ID);
    printf("Product Name: %s\n", Data.Name);
    printf("Category: %s\n", Data.Category);
    printf("Original Price: %.2f\n", Data.Price);
    printf("Available Stock: %d\n", Data.Stock);
    printf("Discount: %.2f\n", discount);
    printf("Final Price: %.2f\n", finalPrice);
}

int main() {

    struct Product Data = {101, "Laptop", "Electronics", 100000, 15};

    displayProductDetails(Data);

    return 0;
}

