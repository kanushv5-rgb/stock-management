#include <stdio.h>
#include <string.h>

#define MAX 100

char name[MAX][50];
char category[MAX][50];

int quantity[MAX];
float price[MAX];

int count = 0;

// Function to add products
void addProduct()
{
    if (count >= MAX)
    {
        printf("Stock list is full!\n");
        return;
    }

    printf("Enter product name: ");
    scanf(" %49[^\n]", name[count]);

    printf("Enter category: ");
    scanf(" %49[^\n]", category[count]);

    printf("Enter quantity: ");
    scanf("%d", &quantity[count]);

    printf("Enter price: ");
    scanf("%f", &price[count]);

    count++;

    printf("Product added successfully!\n");
}

// Function to view products
void viewProducts()
{
    if (count == 0)
    {
        printf("No products available.\n");
    }
    else
    {
        printf("\n--- Supermarket Stock List ---\n");

        for (int i = 0; i < count; i++)
        {
            printf("\nProduct Number: %d\n", i + 1);
            printf("Name: %s\n", name[i]);
            printf("Category: %s\n", category[i]);
            printf("Quantity: %d\n", quantity[i]);
            printf("Price: %.2f\n", price[i]);
        }
    }
}

// Function to update products
void updateProduct()
{
    int item;

    viewProducts();

    if (count == 0)
        return;

    printf("\nEnter product number to update: ");
    scanf("%d", &item);

    if (item >= 1 && item <= count)
    {
        printf("Enter new quantity: ");
        scanf("%d", &quantity[item - 1]);

        printf("Enter new price: ");
        scanf("%f", &price[item - 1]);

        printf("Product updated successfully!\n");
    }
    else
    {
        printf("Invalid product number.\n");
    }
}

// Function to check low stock
void lowStock()
{
    int found = 0;

    printf("\n--- Low Stock Products ---\n");

    for (int i = 0; i < count; i++)
    {
        if (quantity[i] < 25)
        {
            printf("%s has only %d items left.\n",
                   name[i], quantity[i]);

            found = 1;
        }
    }

    if (found == 0)
    {

        printf("No low stock products.\n");
    }
}

// Function to calculate stock value
void stockSummary()
{
    float total = 0;

    for (int i = 0; i < count; i++)
    {
        total = total + (quantity[i] * price[i]);
    }

    printf("\n--- Stock Summary ---\n");
    printf("Total products: %d\n", count);
    printf("Total stock value: %.2f\n", total);
}

// Function to delete a product
void deleteProduct()
{
    int item;

    viewProducts();

    if (count == 0)
        return;

    printf("\nEnter product number to delete: ");
    scanf("%d", &item);

    if (item >= 1 && item <= count)
    {
        for (int i = item - 1; i < count - 1; i++)
        {
            strcpy(name[i], name[i + 1]);
            strcpy(category[i], category[i + 1]);

            quantity[i] = quantity[i + 1];
            price[i] = price[i + 1];
        }

        count--;

        printf("Product deleted successfully!\n");
    }
    else
    {
        printf("Invalid product number.\n");
    }
}

// Function to search a product
void searchProduct()
{
    char searchName[50];
    int found = 0;

    printf("Enter product name to search: ");
    scanf(" %49[^\n]", searchName);

    for (int i = 0; i < count; i++)
    {
        if (strcmp(name[i], searchName) == 0)
        {
            printf("\nProduct found!\n");
            printf("Name: %s\n", name[i]);
            printf("Category: %s\n", category[i]);
            printf("Quantity: %d\n", quantity[i]);
            printf("Price: %.2f\n", price[i]);

            found = 1;
        }
    }

    if (found == 0)
    {
        printf("Product not found.\n");
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n================================\n");
        printf(" SUPERMARKET STOCK MANAGEMENT\n");
        printf("================================\n");

        printf("1. Add Product\n");
        printf("2. View Products\n");
        printf("3. Update Product\n");
        printf("4. Check Low Stock\n");
        printf("5. Stock Summary\n");
        printf("6. Delete Product\n");
        printf("7. Search Product\n");
        printf("8. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                viewProducts();
                break;

            case 3:
                updateProduct();
                break;

            case 4:
                lowStock();
                break;

            case 5:
                stockSummary();
                break;

            case 6:
                deleteProduct();
                break;

            case 7:
                searchProduct();
                break;

            case 8:
                printf("Program closed.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 8);

    return 0;
}