#include <stdio.h>

int main()
{
    char name[30];
    int tableNo, orderType;
    int choice, item, qty;
    int payment;
    float price = 0, subtotal = 0;
    float gst, grandTotal;
    char ch;

    printf("\n====================================");
    printf("\n          ANU's KITCHEN");
    printf("\n====================================");

    printf("\nEnter Customer Name: ");
    scanf("%s", name);

    printf("Enter Table Number: ");
    scanf("%d", &tableNo);

    printf("\n1. Dine In");
    printf("\n2. Take Away");
    printf("\nEnter Order Type: ");
    scanf("%d", &orderType);

    do
    {
        printf("\n\nMENU");
        printf("\n1. Veg Starter");
        printf("\n2. Non-Veg Starter");
        printf("\n3. Main Course");
        printf("\n4. Beverages");
        printf("\n5. Sweets");
        printf("\n6. Chats");

        printf("\nEnter Category: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\n1. Gobi Manchurian - Rs.120");
                printf("\n2. Paneer Tikka    - Rs.150");
                printf("\nEnter Item: ");
                scanf("%d", &item);

                if(item==1) price=120;
                else if(item==2) price=150;
                break;

            case 2:
                printf("\n1. Chicken 65      - Rs.180");
                printf("\n2. Chicken Tikka   - Rs.220");
                printf("\nEnter Item: ");
                scanf("%d", &item);

                if(item==1) price=180;
                else if(item==2) price=220;
                break;

            case 3:
                printf("\n1. Veg Biryani     - Rs.180");
                printf("\n2. Chicken Biryani - Rs.250");
                printf("\nEnter Item: ");
                scanf("%d", &item);

                if(item==1) price=180;
                else if(item==2) price=250;
                break;

            case 4:
                printf("\n1. Tea             - Rs.20");
                printf("\n2. Coffee          - Rs.30");
                printf("\nEnter Item: ");
                scanf("%d", &item);

                if(item==1) price=20;
                else if(item==2) price=30;
                break;

            case 5:
                printf("\n1. Gulab Jamun     - Rs.40");
                printf("\n2. Ice Cream       - Rs.60");
                printf("\nEnter Item: ");
                scanf("%d", &item);

                if(item==1) price=40;
                else if(item==2) price=60;
                break;

            case 6:
                printf("\n1. Pani Puri       - Rs.50");
                printf("\n2. Bhel Puri       - Rs.60");
                printf("\nEnter Item: ");
                scanf("%d", &item);

                if(item==1) price=50;
                else if(item==2) price=60;
                break;

            default:
                printf("\nInvalid Choice!");
                continue;
        }

        printf("Enter Quantity: ");
        scanf("%d", &qty);

        subtotal += price * qty;

        printf("\nCurrent Total = Rs. %f", subtotal);

        printf("\nDo you want to order more? (y/n): ");
        scanf(" %c", &ch);

    } while(ch=='y' || ch=='Y');

    gst = subtotal * 0.05;
    grandTotal = subtotal + gst;

    printf("\n\nChoose Payment Method");
    printf("\n1. Cash");
    printf("\n2. UPI");
    printf("\n3. Card");
    printf("\nEnter Choice: ");
    scanf("%d", &payment);

    printf("\n\n====================================");
    printf("\n            ANU HOTEL BILL");
    printf("\n====================================");
    printf("\nCustomer Name : %s", name);
    printf("\nTable Number  : %d", tableNo);

    if(orderType==1)
        printf("\nOrder Type    : Dine In");
    else
        printf("\nOrder Type    : Take Away");

    printf("\n------------------------------------");
    printf("\nSub Total     : Rs. %.2f", subtotal);
    printf("\nGST (5%%)      : Rs. %.2f", gst);
    printf("\nGrand Total   : Rs. %.2f", grandTotal);

    printf("\nPayment Mode  : ");
    if(payment==1)
        printf("Cash");
    else if(payment==2)
        printf("UPI");
    else
        printf("Card");

    printf("\n------------------------------------");
    printf("\nThank You! Visit Again.\n");
    printf("\n====================================");

    return 0;
}