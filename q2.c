#include <stdio.h>
#include <string.h>
	
	char productCode[4][4] = {"001","002","003","004"};
	int stock[4] = {50,10,20,8};
	int price[4] = {100,200,300,150};
	char userProduct[10][4] ;
	int userQty[10]; 
	char name[20];
	char nic[20] ;
	int total = 0;

void customerInfo (){
	//char info[10][2];
	
	printf("Enter your name: ");
	scanf("%s", name);
	//printf("%s\n",name);// Working
	
	printf("Enter your cnic in ther form (xxxxx-xxxxxxx-x) : ");
	scanf("%s", nic);
	//printf("%s",nic);
	
	
}

void displayProduct(){
	
	printf("\nProduct Code\t|Quantity in stock\t|Price per Product\n");
	for(int i = 0; i<4; i++){
		printf("\t%s\t|\t%d\t\t|\t%d\n", productCode[i],stock[i],price[i]);
	}
}

void updateInventory(char pCode[], int quantity){
	
	for(int z = 0; z<4; z++){
		if (strcmp(pCode,productCode[z])== 0){ //pCode == productCode[z][z] --> will produce error since we can not compare two str with == ! 
			if (stock[z] >= quantity){
			
			stock[z] = stock[z] - quantity;
			strcpy(userProduct[z],pCode);
			userQty[z] = quantity;
			printf("inventory Updated!");
			}
			else{
				printf("Not enough stock available!\n");
			}
			return;
		}
	}
	printf("Invalid product code!\n");
}


void addItem(){
	char code[10];
	int qty;
	
	printf("\nEnter the product code of the item you want to add: ");
	scanf("%s", code);
	printf("\nEnter the quantity of the item: ");
	scanf("%d",&qty);
	
	updateInventory(code,qty);		
}

int displayBill(){
	char promo[10];
	int discount;
	int len = sizeof(userQty)/sizeof(userQty[0]);
	
	for(int i =0; i<4;i++){
		for (int a =0;a<len;a++){
			if(strcmp(userProduct[a],productCode[i])==0){
				total = total + (price[i] * userQty[a]);
				break;
			}		
		}
	}
	printf("Enter promocode: ");
	scanf("%s", promo);
	if (strcmp(promo,"Eid2025") == 0){
		discount = (int)(total * 0.75);
		printf("\nThe total amount after discount = %d",discount);
		
	}	
	
	printf("\nThe total amount is: %d",total);
	
}

void showInvoice(){
	printf("\nName: %s\nCNIC: %s",name,nic);
	printf("\nBill without discount: %d\nBill with discount: %d",total,(int)(total*0.75));		

	
}

int main(){
	int choice;
	int on = 1;
	customerInfo();
	displayProduct();
	
	while(on){
		printf("\nEnter the number- (1)Add Item to Cart, (2) Exit : ");
		scanf("%d",&choice);
		switch (choice){
			case 1: addItem(); break;
			case 2: on = 0; break;
			default: printf("Invalid Input!\n"); 
		}
	
	}
	
	displayBill();
	showInvoice();

}









