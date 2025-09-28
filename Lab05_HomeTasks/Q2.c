#include<stdio.h>

int main(){
	int power;
	char lightColor;
	
	printf("Is power On or Off? (On=1, Off=0): ");
	scanf("%d", &power);
	
	switch(power){
		case 1:
			printf("What is the signal color? (Red=R, Yellow=Y, Green=G): ");
			scanf(" %c", &lightColor);
			
			if (lightColor=='R' || lightColor=='r') {
			    printf("Action = Stop");
			}
			else if (lightColor=='Y' || lightColor=='y') {
    			printf("Action = Caution");
			}
			else if (lightColor=='G' || lightColor=='g') {
    			printf("Action = Go");
			}
			else {
    			printf("Invalid Input!");
			}
			break;
		case 0:
			printf("Signal Off");
			break;
		default:
			printf("Invalid Input!");
	}
	
	return 0;
}
