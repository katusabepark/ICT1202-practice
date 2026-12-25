#include <stdio.h>

int main(void)
{
    int laptop = 1200000;
    int smartphone = 650000;
    int headphones = 50000;
    int keyboard = 35000;

    int product, quantity, unit_price;
    int subtotal, discount, discount_rate;
    int delivery, delivery_fee, total_to_pay;

    printf("===== KATUSABE ELECTRONICS SHOP =====\n");
    printf("1. Laptop      UGX 1200000\n");
    printf("2. Smartphone  UGX 650000\n");
    printf("3. Headphones  UGX 50000\n");
    printf("4. Keyboard    UGX 35000\n");

    /* Product selection */
    printf("\nEnter product code: ");

    if (scanf("%d", &product) != 1 || product < 1 || product > 4)
    {
        printf("Invalid product code.\n");
        return 1;
    }

    /* Quantity validation */
    printf("Enter quantity: ");

    if (scanf("%d", &quantity) != 1 || quantity < 1 || quantity > 20)
    {
        printf("Invalid quantity. Enter 1 to 20.\n");
        return 1;
    }

    /* Selecting the unit price */
    switch (product)
    {
        case 1:
            unit_price = laptop;
            break;

        case 2:
            unit_price = smartphone;
            break;

        case 3:
            unit_price = headphones;
            break;

        case 4:
            unit_price = keyboard;
            break;

        default:
            printf("Invalid product code.\n");
            return 1;
    }

    /* Calculating subtotal */
    subtotal = quantity * unit_price;

    /* Determining discount percentage */
    if (subtotal < 100000)
        discount_rate = 0;

    else if (subtotal < 500000)
        discount_rate = 5;

    else if (subtotal < 1000000)
        discount_rate = 10;

    else
        discount_rate = 15;

    /* Calculating discount amount */
    discount = subtotal * discount_rate / 100;

    /* Delivery option */
    printf("Delivery (1 = Yes, 0 = No): ");

    if (scanf("%d", &delivery) != 1)
    {
        printf("Invalid delivery input.\n");
        return 1;
    }

    if (delivery == 1)
        delivery_fee = 10000;

    else if (delivery == 0)
        delivery_fee = 0;

    else
    {
        printf("Invalid delivery option.\n");
        return 1;
    }

    /* Calculating final amount */
    total_to_pay = subtotal - discount + delivery_fee;

    /* Printing customer receipt */
    printf("\n========== CUSTOMER RECEIPT ==========\n");

    printf("Product code:    %d\n", product);
    printf("Quantity:        %d\n", quantity);
    printf("Unit price:      UGX %d\n", unit_price);
    printf("Subtotal:        UGX %d\n", subtotal);
    printf("Discount (%d%%):  UGX %d\n", discount_rate, discount);
    printf("Delivery fee:    UGX %d\n", delivery_fee);

    printf("--------------------------------------\n");
    printf("TOTAL TO PAY:    UGX %d\n", total_to_pay);
    printf("--------------------------------------\n");

    printf("Thank you for shopping with us!\n");

    return 0;
}
