

#include <stdio.h>
#include <string.h>

int isbn[100] = {0};
char title[100][50] = {'0'};
float prices[100] = {0.0};
int quantity[100] = {0};

void addBook()
{
	int userIsbn;
	char userTitle[50];
	float userPrice;
	int userQuantity;
	int valid = 1;
	int len = sizeof(isbn) / sizeof(isbn[0]);

	printf("Enter the Isbn Number: ");
	scanf("%d", &userIsbn);
	if(userIsbn <= 0){
		printf("Invalid ISBN");
		valid = 0;
		return;
	}
	else{

	for (int i = 0; i < len; i++)
	{
		if (isbn[i] == userIsbn)
		{
			valid = 0;
			break;
		}
	}
}
	if (valid)
	{

		for (int i = 0; i < len; i++)
		{
			if (isbn[i] == 0)
			{
				isbn[i] = userIsbn;
				printf("Enter a sentence: ");
				fgets(userTitle, sizeof(userTitle), stdin); // Read a line of input

				// Remove the trailing newline character added by fgets()
				userTitle[strcspn(userTitle, "\n")] = 0;
				printf("\nEnter the price: ");
				scanf("%f", &userPrice);
				printf("\nEnter the quantity: ");
				scanf("%d", &userQuantity);

				strcpy(title[i], userTitle);
				prices[i] = userPrice;
				quantity[i] = userQuantity;
				printf("Book Added Successfully!");
				break;
			}
		}
	}
	else
	{
		printf("ISBN already exist.");
	}
}

void saleProcess()
{
	int userIsbn, sales, flag;
	flag = 0;
	printf("\nEnter the Isbn Number: \n");
	scanf("%d", &userIsbn);
	printf("Enter the no. of copies sold: \n");
	scanf("%d", &sales);

	for (int i = 0; i < 100; i++)
	{
		if (isbn[i] == userIsbn)
		{
			if (quantity[i] >= sales)
			{
				quantity[i] = quantity[i] - sales;
				printf("Quantity Updated!\n");
				flag = 1;
				break;
			}
			else
			{
				printf("Error: Not enough stock.\n");
			}
		}
	}
	if (!flag)
	{
		printf("ISBN does not exist");
	}
}

void lowStock()
{
	for (int i = 0; i < 100; i++)
	{
		if (quantity[i] > 0 && quantity[i] < 5)
		{
			printf("ISBN: %d | Name: %s | Price: %.2f | Quantity: %d", isbn[i], title[i], prices[i], quantity[i]);
		}
	}
}

int main()
{
	int choice;
	do
	{
	printf("\nEnter your choice; Add New Book(1), Update Quantity(2), or Generate a low-stock list(3) : ");
	scanf("%d", &choice);

		switch (choice)
		{
		case 1:
			addBook();
			break;
		case 2:
			saleProcess();
			break;
		case 3:
			lowStock();
			break;
		case 4:
			printf("Program exiting ...");
			break;
		default:
			printf("Invalid input.");
			break;
		}

	} while (choice != 4);
}