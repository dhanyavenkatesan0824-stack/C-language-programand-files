#include <stdio.h>
int main()
{
    int ch, qty;
    float bill = 0;

    printf("\n**** HOTEL MENU CARD ****\n");
    printf("1. Fried chicken - Rs.250\n");
    printf("2. Shawarma - Rs.300\n");
    printf("3. Tandoori kheba - Rs.350\n");
    printf("4. Blueberry - Rs.200\n");
    printf("5. Enough Final Bill\n");

    do
    {
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        if(ch >= 1 && ch <= 4)
        {
            printf("Enter qty: ");
            scanf("%d", &qty);
        }

        switch(ch)
        {
            case 1:
                bill += 250 * qty;
                break;

            case 2:
                bill += 300 * qty;
                break;

            case 3:
                bill += 350 * qty;
                break;

            case 4:
                bill += 200 * qty;
                break;

            case 5:
                break;

            default:
                printf("Food not available");
        }

    } while(ch != 5);

    printf("\n==== Thank you! ====\n");
    printf("Total bill: %.2f", bill);

    return 0;
}