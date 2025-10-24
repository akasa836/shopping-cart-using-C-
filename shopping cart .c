// Shopping cart program using 'C' language

#include<stdio.h>
#include<string.h>

int main (){
	char item[50]="";
	float price =0.0f;
	int quantity =0;
	char currency='$';
	float total = 0.0f;
	
	
	printf("What you like to buy: ");
	fgets(item, sizeof(item), stdin);
	item[strlen(item)-1]='\0';
	
	printf("what is the price for each iteam?");
	scanf("%f",&price);
	
	printf("how many would you like ? :");
	scanf("%d", &quantity);
	
	
	total =price*quantity;
	
	
	printf("\you have bought %d %s/s\n",quantity,item);
	printf("total is :%c%f",currency, total);
	
	return 0;
}
