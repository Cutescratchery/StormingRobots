#include <stdio.h>

int main()
{
int item_number = 0;
float unit_price = 0.0;
int purchase_month = 0;
int purchase_day = 0;
int purchase_year = 0;

printf("Enter item number: ");
scanf("%d", &item_number);
printf("Enter unit price: ");
scanf("%f", &unit_price);
printf("Enter purchase date (dd/mm/yyyy): ");
scanf("%2d/%2d/%4d", &purchase_day, &purchase_month, &purchase_year);

printf("Item:\tUnit\tPurchase\n\tPrice:\tDate:\n%d\t$ %4.1f\t%02d/%02d/%d", item_number, unit_price, purchase_day, purchase_month, purchase_year);

return 0;
}
