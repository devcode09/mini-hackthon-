
#include <stdio.h>

// Structure
struct Food
{
    char name[30];
    float price;
};
void displayMenu(struct Food menu[], int n);
void takeOrder(int quantity[], int n);
void generateBill(struct Food menu[], int quantity[], int n, char customer[]);

int main()
{

    struct Food menu[8] =
    {
        {"Burger", 80},
        {"Pizza", 150},
        {"Sandwich", 60},
        {"French Fries", 70},
        {"Cold Drink", 40},
        {"Tea", 20},
        {"Coffee", 30},
        {"Momos", 90}
    };

    int quantity[8] = {0};
    int n = 8;
    char customer[50];

    printf("====================================\n");
    printf("       SMART CANTEEN SYSTEM\n");
    printf("====================================\n");

    // Taking customer name
    printf("\nEnter Customer Name: ");
    scanf(" %[^\n]", customer);

   
    displayMenu(menu, n);

    takeOrder(quantity, n);

    generateBill(menu, quantity, n, customer);

    return 0;
}


void displayMenu(struct Food menu[], int n)
{
    int i;

    printf("\n------------- FOOD MENU -------------\n");

    for(i = 0; i < n; i++)
    {
        printf("%d. %-15s Rs. %.2f\n",
               i + 1, menu[i].name, menu[i].price);
    }

    printf("0. Generate Bill\n");
}


void takeOrder(int quantity[], int n)
{
    int choice, qty;

    while(1)
    {
        printf("\nEnter your choice (0 to finish): ");
        scanf("%d", &choice);

        if(choice == 0)
            break;

       
        switch(choice)
        {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:

                printf("Enter quantity: ");
                scanf("%d", &qty);

                if(qty > 0)
                {
                    quantity[choice - 1] += qty;
                    printf("Order added successfully!\n");
                }
                else
                {
                    printf("Invalid quantity!\n");
                }
                break;

            default:
                printf("Invalid item choice!\n");
        }
    }
}

void generateBill(struct Food menu[], int quantity[], int n, char customer[])
{
    int i;
    float subtotal = 0, discount = 0, total;

    printf("\n====================================\n");
    printf("           CUSTOMER BILL\n");
    printf("====================================\n");

    printf("Customer Name: %s\n", customer);

    printf("\nItem\t\tQty\tPrice\tAmount\n");

    for(i = 0; i < n; i++)
    {
        if(quantity[i] > 0)
        {
            float amount = quantity[i] * menu[i].price;

            printf("%-15s %d\t%.2f\t%.2f\n",
                   menu[i].name,
                   quantity[i],
                   menu[i].price,
                   amount);

            subtotal = subtotal + amount;
        }
    }

    if(subtotal >= 500)
    {
        discount = subtotal * 0.10;
    }

    total = subtotal - discount;

    printf("\n------------------------------------\n");
    printf("Subtotal       : Rs. %.2f\n", subtotal);
    printf("Discount       : Rs. %.2f\n", discount);
    printf("------------------------------------\n");
    printf("Final Amount   : Rs. %.2f\n", total);
    printf("====================================\n");

    printf("\nThank You! Visit Again.\n");
}
