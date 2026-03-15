#include <stdio.h>

int main()
{
    int choice, quantity;
    char more;
    float totalBill = 0;

    do
    {
        // Displaying the food menu
        printf("\n------ FOOD MENU ------\n");
        printf("1. Burger      - Rs.120\n");
        printf("2. Pizza       - Rs.250\n");
        printf("3. Sandwich    - Rs.100\n");
        printf("4. French Fries- Rs.90\n");
        printf("5. Cold Drink  - Rs.50\n");
        printf("-----------------------\n");

        // Taking item choice from the user
        printf("Enter the item code you want to order: ");
        scanf("%d", &choice);

        // Taking quantity of the selected item
        printf("Enter quantity: ");
        scanf("%d", &quantity);

        // Using conditional statements to calculate bill
        if (choice == 1)
        {
            totalBill = totalBill + (120 * quantity);
        }
        else if (choice == 2)
        {
            totalBill = totalBill + (250 * quantity);
        }
        else if (choice == 3)
        {
            totalBill = totalBill + (100 * quantity);
        }
        else if (choice == 4)
        {
            totalBill = totalBill + (90 * quantity);
        }
        else if (choice == 5)
        {
            totalBill = totalBill + (50 * quantity);
        }
        else
        {
            printf("Invalid Item Code!\n");
        }

        // Asking user if they want to order more
        printf("\nDo you want to order more items? (y/n): ");
        scanf(" %c", &more);

    } 
    while (more == 'y' || more == 'Y');   // Loop will repeat if user enters 'y'

    // Displaying the final bill
    printf("\n-------------------------\n");
    printf("Your Final Bill = Rs. %.2f\n", totalBill);
    printf("Thank You! Visit Again.\n");
    printf("-------------------------\n");

    return 0;
}