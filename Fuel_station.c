#include <stdio.h>
#define petrol 5200
#define diesel 4800
#define kerosene 3900
int main(void)
{
	int fuel_code, payment_method, additional_charge;
	float payment_charge, total_to_pay;
	float  number_of_litres, discount, subtotal, unit_price;
	
	printf("KATUSABE FUEL STATION\n");
	printf("\n	1.petrol   UGX 5200\n	2.diesel   UGX 4800\n	3.kerosene   UGX 3900\n");
	
	printf("enter fuel code: ");
	scanf("%d", &fuel_code);
	if (fuel_code < 1 || fuel_code > 3)
	{
		printf("the fuel code must be a number between 1 and 3!");
		return 1;
	}
	printf("enter litres: ");
	scanf("%f", &number_of_litres);
	if (number_of_litres < 1 || number_of_litres > 100)
	{
		printf("number of litres must be between 1 and 100!");
		return 1;
	}
	printf("payment method(1=cash, 2=mobile money): ");
	scanf("%d", &payment_method);
	if (payment_method < 1 || payment_method > 2)
	{
		printf("invalid input, choose a number between 1 and 2!");
		return 1;
	}
	switch (fuel_code)
	{
		case 1:
			unit_price = petrol;
			break;
		case 2:
			unit_price = diesel;
			break;
		case 3:
			unit_price = kerosene;
			break;
		default:
			printf("invalid input! ");
		return 1;
	}
	subtotal = number_of_litres * unit_price;
	if (subtotal < 50000)
		discount = subtotal * 0/100;
	else if (subtotal < 150000)
		discount = subtotal * 0.03;
	else if (subtotal < 300000)
		discount = subtotal * 0.05;
	else 
		discount = subtotal * 0.1;
	
	if (payment_method == 1)
	{
    	payment_charge = 0;
	}
	else if (payment_method == 2)
	{
    	payment_charge = (subtotal - discount) * 0.02;
	}
	
	total_to_pay = subtotal - discount + payment_charge;
	
	printf("-----CUSTOMER RECEIPT-----fuel\n");
	printf("\nfuel_code %d\n", fuel_code);
	printf("\nlitres: %.1f\n", number_of_litres);
	printf("\nunit price: UGX %.2f\n", unit_price);
	printf("\nsubtotal: UGX %.2f\n", subtotal);
	printf("\ndiscount: UGX %.2f\n", discount);
	printf("\npayment charge: UGX %.2f\n", payment_charge);
	printf("\nTOTAL TO PAY: UGX %.2f\n", total_to_pay);
	printf("\nthank you for choosing us!");
	return 0;
}

