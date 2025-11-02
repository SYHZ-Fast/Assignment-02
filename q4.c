#include <stdio.h>

int stack[10];
int top = 0;
int maxSize = 10;

void push();
void pop();
void peek();
void display();

int main(){
	int choice;
	do{
		printf("Enter your choice accordingly\n(1)-Push\n(2)-Pop\n(3)-Peek\n(4)-Display\n(5)-Exit\nChoice: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				push();
				break;
			case 2:
				pop();
				break;
			case 3:
				peek();
				break;
			case 4:
				display();
				break;
			case 5:
				printf("Exit!!\n");
				return;
				break;
			default:
				printf("Invalid Input!\n");
		}
	}while(choice != 5);
	return 0;
}

void push(){
	int num;
	printf("Enter the Number: \n");
	scanf("%d",&num);
	
	if (top == maxSize){
		printf("OverFlow\n");
		return;
	}
		stack[top] = num;
		top ++;
		printf("Added Successfully!\n");
}

void pop(){
	top --;
	if (top < 0){
		printf("Error: underflow\n");
		return;
	}
	
	printf("The number %d on index %d has been removed!\n", stack[top],top);
	
}


void peek(){
	if(top == 0){
		printf("The Stack is empty!\n");
		return;
	}
	top --;
	printf("The top element is %d.\n",stack[top]);
	top ++;
}

void display(){
	if(top == 0){
		printf("The Stack is empty!\n");
		return;
	}
	top --;
	for (top; top>=0; top--){
		printf("%d\n",stack[top]);
	}
	top = 0;
}

