#include <stdio.h>

int main()
{
    int tableno, ordertype;
    int choice, item, qty;
    int payment;
    int price = 0;

    double subtotal = 0;
    double gst;
    double grandtotal;

    char ch;

    printf("====================================\n");
    printf("          ANU's KITCHEN\n");
    printf("    where EVERY BITE Feels like HOME\n");
    printf("====================================\n\n");

    do
    {
        printf("Enter table number (0 to exit): ");
        scanf("%d", &tableno);

        if(tableno < 0)
        {
            printf("Invalid table number! Please enter a positive number or 0 to exit.\n");
        }

    } while(tableno < 0);

    if(tableno == 0)
    {
        printf("Thank you! Visit Again.\n");
        return 0;
    }

    do
    {
        printf("\nEnter Order Type:\n");
        printf("1. Dine In\n");
        printf("2. Take Away\n");
        printf("Enter choice: ");
        scanf("%d", &ordertype);

        if(ordertype != 1 && ordertype != 2)
        {
            printf("Invalid choice! Please enter 1 or 2.\n");
        }

    } while(ordertype != 1 && ordertype != 2);

    if(ordertype == 1)
        printf("Order Type      : Dine In\n");
    else
        printf("Order Type      : Take Away\n");

    do
    {
        printf("\nMENU\n");
        printf("1. Veg Starter\n");
        printf("2. Non-Veg Starter\n");
        printf("3. Main Course\n");
        printf("4. Beverages\n");
        printf("5. Sweets\n");
        printf("6. Chats\n");
        printf("7. Exit\n");

        printf("Enter the choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\n1. Gobi Manchurian - Rs.120\n");
                printf("2. Paneer Tikka - Rs.150\n");
                printf("3. Paneer pepper dry - Rs.180\n");
                printf("4. Crispy smashed potatoes - Rs.100\n");
                printf("5. Soya chaap - Rs.90\n");

                printf("Enter Item: ");
                scanf("%d", &item);

                if(item == 1)
                    price = 120;
                else if(item == 2)
                    price = 150;
                else if(item == 3)
                    price = 180;
                else if(item == 4)
                    price = 100;
                else if(item == 5)
                    price = 90;
                else
                {
                    printf("Invalid Item! Please select 1 to 5.\n");
                    continue;
                }
                break;

            case 2:
                printf("\n1. Chicken Manchurian - Rs.120\n");
                printf("2. Chicken 65 - Rs.150\n");
                printf("3. Mutton pepper fry - Rs.180\n");
                printf("4. Tandoori prawns - Rs.260\n");
                printf("5. Fish tawa fry - Rs.190\n");

                printf("Enter Item: ");
                scanf("%d", &item);

                if(item == 1)
                    price = 120;
                else if(item == 2)
                    price = 150;
                else if(item == 3)
                    price = 180;
                else if(item == 4)
                    price = 260;
                else if(item == 5)
                    price = 190;
                else
                {
                    printf("Invalid Item! Please select 1 to 5.\n");
                    continue;
                }
                break;

            case 3:
                printf("\n1. Chicken Biryani - Rs.120\n");
                printf("2. Paneer Fried Rice - Rs.100\n");
                printf("3. Mutton Biryani - Rs.200\n");
                printf("4. Veg Meals - Rs.180\n");
                printf("5. Non Veg Meals - Rs.280\n");

                printf("Enter Item: ");
                scanf("%d", &item);

                if(item == 1)
                    price = 120;
                else if(item == 2)
                    price = 100;
                else if(item == 3)
                    price = 200;
                else if(item == 4)
                    price = 180;
                else if(item == 5)
                    price = 280;
                else
                {
                    printf("Invalid Item! Please select 1 to 5.\n");
                    continue;
                }
                break;

            case 4:
                printf("\n1. Tea - Rs.30\n");
                printf("2. Coffee - Rs.50\n");
                printf("3. Lassi - Rs.20\n");
                printf("4. Lemon Soda - Rs.60\n");
                printf("5. Milk - Rs.35\n");

                printf("Enter Item: ");
                scanf("%d", &item);

                if(item == 1)
                    price = 30;
                else if(item == 2)
                    price = 50;
                else if(item == 3)
                    price = 20;
                else if(item == 4)
                    price = 60;
                else if(item == 5)
                    price = 35;
                else
                {
                    printf("Invalid Item! Please select 1 to 5.\n");
                    continue;
                }
                break;

            case 5:
                printf("\n1. Gulab jamun - Rs.120\n");
                printf("2. Rasmalai - Rs.150\n");
                printf("3. Mango malai - Rs.180\n");
                printf("4. Tender coconut falooda - Rs.200\n");
                printf("5. Litchi blast - Rs.290\n");

                printf("Enter Item: ");
                scanf("%d", &item);

                if(item == 1)
                    price = 120;
                else if(item == 2)
                    price = 150;
                else if(item == 3)
                    price = 180;
                else if(item == 4)
                    price = 200;
                else if(item == 5)
                    price = 290;
                else
                {
                    printf("Invalid Item! Please select 1 to 5.\n");
                    continue;
                }
                break;

            case 6:
                printf("\n1. Pani puri - Rs.60\n");
                printf("2. Dahi puri - Rs.90\n");
                printf("3. Masal puri - Rs.80\n");
                printf("4. Sev puri - Rs.100\n");
                printf("5. Dahi chat - Rs.120\n");

                printf("Enter Item: ");
                scanf("%d", &item);

                if(item == 1)
                    price = 60;
                else if(item == 2)
                    price = 90;
                else if(item == 3)
                    price = 80;
                else if(item == 4)
                    price = 100;
                else if(item == 5)
                    price = 120;
                else
                {
                    printf("Invalid Item! Please select 1 to 5.\n");
                    continue;
                }
                break;

            case 7:
                printf("Thank you! Visit Again.\n");
                return 0;

            default:
                printf("Invalid Choice! Please select 1 to 7.\n");
                continue;
        }

        do
        {
            printf("Enter Quantity: ");
            scanf("%d", &qty);

            if(qty <= 0)
            {
                printf("Invalid quantity! Please enter a quantity greater than 0.\n");
            }

        } while(qty <= 0);

        subtotal = subtotal + (price * qty);

        printf("Current Total = Rs. %.2lf\n", subtotal);

        do
        {
            printf("Do you want to order more? (y/n): ");
            scanf(" %c", &ch);

            if(ch != 'y' && ch != 'Y' && ch != 'n' && ch != 'N')
            {
                printf("Invalid choice! Enter y or n only.\n");
            }

        } while(ch != 'y' && ch != 'Y' && ch != 'n' && ch != 'N');

    } while(ch == 'y' || ch == 'Y');

    gst = subtotal * 0.18;
    grandtotal = subtotal + gst;

    printf("\nChoose Payment Method\n\n");
    printf("1. Cash\n");
    printf("2. UPI\n");
    printf("3. Card\n");

    do
    {
        printf("Enter Choice: ");
        scanf("%d", &payment);

        if(payment != 1 && payment != 2 && payment != 3)
        {
            printf("Invalid choice! Please select 1, 2 or 3.\n");
        }

    } while(payment != 1 && payment != 2 && payment != 3);

    printf("\n====================================\n");
    printf("          ANU's KITCHEN BILL\n");
    printf("    where EVERY BITE Feels like HOME\n");
    printf("====================================\n");

    printf("Table Number  : %d\n", tableno);

    if(ordertype == 1)
        printf("Order Type    : Dine In\n");
    else
        printf("Order Type    : Take Away\n");

    printf("Sub Total     : Rs. %.2lf\n", subtotal);
    printf("GST (18%%)     : Rs. %.2lf\n", gst);
    printf("Grand Total   : Rs. %.2lf\n", grandtotal);

    printf("\nPayment Mode  : ");

    if(payment == 1)
        printf("Cash\n\n");
    else if(payment == 2)
        printf("UPI\n\n");
    else
        printf("Card\n\n");

    printf("------------------------------------\n\n");
    printf("Thank You! Visit Again.\n\n");
    printf("====================================\n\n");

    return 0;
}