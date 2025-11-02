#include <stdio.h>
#include <string.h>

char message[100];

void decodeMessage();
void encodeMessage();

int main(){
	int choice;
	do{
		printf("\n-->Encode Message-(1)\n-->Decode Message-(2)\n-->Exit-(3)\nChoice = ");
		scanf("%d", &choice);
		switch(choice){
			case 1:
				encodeMessage();
				break;
			case 2:
				decodeMessage();
				break;
			case 3:
				printf("Exit!!");
				return;
			default:
				printf("Invalid number, try again!\n");
			
		}
		
	}while(choice != 3);
	return 0;
	encodeMessage();
	decodeMessage();
}

void encodeMessage(){
	getchar();//eliminates \n inserted by scanf.
	printf("Enter your message: ");
	fgets(message,100,stdin);
	printf("%s", message);
	
	int start,end;
	start=0;
	end = 100;
	for(start;start<end;start++){
		if(message[start] == '\n'){
			//printf("end point: %d",start);
			end = start;
			break;
		}
	}
	start = 0;
	int last = end;
	
	char temp[(int)end/2];
	for(start;start<end+1/2;start++,end--){
		temp[start] = message[start];
		message[start] = message[end];
		message[end] = temp[start];
	}
	printf("Message reversed: %s\n",message);
	int i=0;
	for(i; i<=last ;i++){
		int asciiValue = (int)message[i];
		asciiValue = asciiValue^(1<<1)^(1<<4);
		message[i] = (char)asciiValue;
		
	}
	printf("message: %s\n",message);
}



void decodeMessage(){
	int i=0;
	int len = strlen(message);
	for(i; i<len ;i++){
		int asciiValue = (int)message[i];
		asciiValue = asciiValue^(1<<1)^(1<<4);
		message[i] = (char)asciiValue;	
	}	
	i = 0;
	char temp;
	for(i; i<=len/2;i++){
		temp = message[i];
		message[i] = message[len-i-1];
		message[len-1-i] = temp;
	}
	printf("Decoded Message: %s",message);
}
