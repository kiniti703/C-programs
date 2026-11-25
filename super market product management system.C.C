#include <stdio.h>

struct product {
	
int code;
char name[50];
float unitPrice;
int quantity;

};
int main(){
	struct product p;
	
	printf("Enter product code: ");
	scanf("%d", &p.code);
	
	printf("Enter product name: ");
	scanf("%49[^\n]", &p.name);
	
	printf("Enter the unit price: ");
	scanf("%f", &p.unitPrice);
	
	printf("Enter the quantity in stock:  ");
	scanf("%d", &p.quantity);
	
	float totalValue = p.unitPrice * p.quantity;
	
	 printf("\n--- Product Details ---\n");
    printf("Product Code    : %d\n", p.code);
    printf("Product Name    : %s\n", p.name);
    printf("Unit Price      : %.2f\n", p.unitPrice);
    printf("Quantity in Stock: %d\n", p.quantity);
    printf("Total Stock Value: %.2f\n", totalValue);
    
    return 0;
}