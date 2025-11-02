#include <stdio.h>

int grid[10][3] = { {0,1,0},{1,1,1},{0,0,0},{1,0,1},{0,1,1},{1,1,1},{0,0,1},{1,0,0},{1,1,0}};
int flag;
int row,col;

#define Power (1<<0)
#define Overload (1<<1)
#define Maintenance (1<<2)

int main(){
	int choice;
	do{
		printf("Enter the Option:\n>Update-(1)\n>Query-(2)\n>Run Diagnostics-(3)\nExit-(4)\nChoice: ");
		scanf("%d",&choice);
		switch(choice){
		case 1:
			update();
			break;
		case 2:
			query();
			break;
		case 3:
			diagnostics();
			break;
		case 4:
			printf("Exit!!");
			return;
		default:
			printf("Invalid Input, Try again!");
	
		}	
	}while(choice != 4);
	return;
}

void update(){
	int choice;
	printf("Enter coordinates:\n");
	printf("Row: ");
	scanf("%d",&row);
	printf("Column: ");
	scanf("%d",&col);
	printf("Options:\n-->Set Power: ON-(1) or OFF-(2)\n-->Set Overload: On-(3) or Off-(4)\n-->Set Maintenance: On-(5) or Off-(6)\n-->Exit-(7)\n");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:
			grid[row][col] |= Power;
			break;
		case 2:
			grid[row][col] &= ~Power;
			break;
		case 3:
			grid[row][col] |= Overload;
			break;
		case 4:
			grid[row][col] &= ~Overload;
			break;
		case 5:
			grid[row][col] |= Maintenance;
			break;
		case 6:
			grid[row][col] &= ~Maintenance;
			break;
		case 7:
			printf("Exit!!");
			return;
		default:
			printf("Invalid Input!");

	}

}

void query(){
	printf("Enter coordinates:\n");
	printf("Row: ");
	scanf("%d",&row);
	printf("Column: ");
	scanf("%d",&col);
	
	if (grid[row][col] & Power){
		printf("Power: On,");
	}
	else{
		printf("Power: Off,");
	}
	if (grid[row][col] & Overload){
		printf("Overload: On,");
	}
	else{
		printf("Overload: Off,");
	}
	if(grid[row][col] & Maintenance){
		printf("Maintenance: On.\n");
	}
	else{
		printf("Maintenance: Off.\n");
	}
	
}
void diagnostics(){
	int i = 0;
	int j = 0;
	int count = 0;
	int lenRow = sizeof(grid)/ sizeof(grid[0]);
	int lenCol = sizeof(grid[0])/ sizeof(grid[0][0]);
	for(i;i<lenRow;i++){
		for(j;j<lenCol;j++){
			if((grid[i][j] & Overload) || (grid[i][j] & Maintenance)){
				count += 1;
			}
		}
	}
	printf("Total number of sectors that are currently overloaded or require maintenance: %d",count);

}



