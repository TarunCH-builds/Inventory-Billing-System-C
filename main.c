#include <stdio.h>
#include <string.h>

struct Product
{
    int serialNo;
    int productId;
    char productName[50];
    float price;
    int quantity;
};

int main()
{
    struct Product p[50];
    int n, i;
    float totalBill = 0;

    printf("====================================\n");
    printf("      INVENTORY BILLING SYSTEM       \n");
    printf("====================================\n");

    printf("\nEnter number of products: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of product %d\n", i + 1);

        printf("Serial Number: ");
        scanf("%d", &p[i].serialNo);

        printf("Product ID: ");
        scanf("%d", &p[i].productId);

        printf("Product Name: ");
        scanf(" %[^\n]", p[i].productName);

        printf("Product Price: ");
        scanf("%f", &p[i].price);

        printf("Product Quantity: ");
        scanf("%d", &p[i].quantity);
    }

    printf("\n====================================\n");
    printf("              BILL DETAILS           \n");
    printf("====================================\n");

    printf("\nS.No\tID\tName\t\tPrice\tQty\tTotal\n");

    for(i = 0; i < n; i++)
    {
        float amount = p[i].price * p[i].quantity;
        totalBill += amount;

        printf("%d\t%d\t%-15s\t%.2f\t%d\t%.2f\n",
               p[i].serialNo,
               p[i].productId,
               p[i].productName,
               p[i].price,
               p[i].quantity,
               amount);
    }

    printf("\n------------------------------------\n");
    printf("Grand Total Bill Amount = %.2f\n", totalBill);
    printf("------------------------------------\n");

    return 0;
}