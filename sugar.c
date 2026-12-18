#include <stdio.h>
#define price 4500
int main()

{
	int kilograms, cash, cost, change;
	printf("Enter the number of kilograms:");
	scanf("%d",&kilograms);
	printf("Enter cash paid by customer: ");
	scanf("%d", &cash);
	cost = kilograms * price;
	change = cash - cost;
	printf("cost: %d",cost);
	printf("\nchange: %d",change);
	 
	
	
	
	return 0;
	
}

