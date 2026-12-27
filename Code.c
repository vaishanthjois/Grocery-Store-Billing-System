#include <stdio.h>

// Function to display grocery items
void displayMenu(char items[8][20])
{
    int i;

    printf("\n-------- GROCERY ITEMS --------\n");

    for(i = 0; i < 8; i++)
    {
        printf("%d. %s\n", i + 1, items[i]);
    }
}

// Function to determine price using switch case
int getPrice(int choice)
{
    int price;

    switch(choice)
    {
        case 1: price = 56.5; break;
        case 2: price = 60;   break;
        case 3: price = 420;  break;
        case 4: price = 30;   break;
        case 5: price = 120;  break;
        case 6: price = 33;   break;
        case 7: price = 40;   break;
        case 8: price = 43.5; break;

        default: price = 0;
    }

    // Round off to nearest ten
    price = ((price + 5) / 10) * 10;

    return price;
}

// Function to generate final bill
void displayBill(char items[8][20],
                 char units[8][10],
                 int selected[],
                 float quantity[],
                 int unitPrice[],
                 float cost[],
                 int count)
{
    int i;
    float total = 0;
    char quantityText[20];
    char priceText[20];

    printf("\n\n========== FINAL BILL ==========\n");

    printf("\n%-6s %-15s %-14s %-18s %-12s\n",
           "Sl.No", "Product", "Quantity",
           "Price/Unit", "Cost");

    printf("---------------------------------------------------------------------\n");

    for(i = 0; i < count; i++)
    {
        sprintf(quantityText, "%.2f %s",
                quantity[i], units[selected[i]]);

        sprintf(priceText, "Rs.%d/%s",
                unitPrice[i], units[selected[i]]);

        printf("%-6d %-15s %-14s %-18s Rs.%.2f\n",
               i + 1,
               items[selected[i]],
               quantityText,
               priceText,
               cost[i]);

        total = total + cost[i];
    }

    printf("---------------------------------------------------------------------\n");

    printf("\nTOTAL BILL VALUE: Rs.%.2f\n", total);

    printf("\nThank you for shopping with us!\n");
    printf("Please visit again!\n");
}

int main()
{
    int choice, again;
    int count = 0;

    float qty;

    int selected[50];
    float quantity[50];
    int unitPrice[50];
    float cost[50];
    char items[8][20] = {
        "Banana", "Milk", "Strawberries", "Coconut",
        "Lemon", "Sugarcane", "Lettuce", "Cabbage"
    };
    char units[8][10] = {
        "kg", "litre", "kg", "piece",
        "kg", "kg", "piece", "kg"
    };
    printf("\n==================================\n");
    printf("   WELCOME TO OUR GROCERY STORE!\n");
    printf("==================================\n");
    printf("\nPreparing your shopping experience...\n");
    do
    {
        displayMenu(items);

        printf("\nEnter the product number: ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 8)
        {
            if(count < 50)
            {
                // Get product price
                unitPrice[count] = getPrice(choice);
                printf("Selected Product: %s\n", items[choice - 1]);

                printf("Price per unit: Rs.%d per %s\n",
                       unitPrice[count], units[choice - 1]);

                // Ask for quantity
                printf("Enter required quantity (%s): ",
                       units[choice - 1]);

                scanf("%f", &qty);

                while(qty <= 0)
                {
                    printf("Invalid quantity! Enter a positive quantity: ");
                    scanf("%f", &qty);
                }
                selected[count] = choice - 1;
                quantity[count] = qty;
                // Calculate individual cost
                cost[count] = quantity[count] * unitPrice[count];
                printf("Product cost: Rs.%.2f\n", cost[count]);
                count++;
            }
            else
            {
                printf("Maximum item entries reached!\n");
            }
        }
        else
        {
         printf("Invalid selection! Please choose between 1 and 8.\n");}
        printf("\nDo you want to purchase another item?\n");
        printf("1. Yes\n");
        printf("0. No\n");
        printf("Enter your choice: ");
        scanf("%d", &again);
    } while(again == 1 && count < 50);
    // Generate bill
    displayBill(items, units, selected,
                quantity, unitPrice, cost, count);
    return 0;
}