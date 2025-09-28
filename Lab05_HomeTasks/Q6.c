#include<stdio.h>

int main(){
	char room, action;
	printf("Which room? (L=Living Room, K=Kitchen): ");
	scanf("%c", &room);
	printf("Which action? (L=Lights, T=Thermostat): ");
	scanf(" %c", &action);

	switch(room) {
    	case 'L':
    	case 'l':
        	switch(action) {
            	case 'L':
            	case 'l':
                	printf("Adjusting ambient lighting.");
                	break;
            	case 'T':
            	case 't':
                	printf("Setting living room temperature.");
                	break;
            	default:
                	printf("Invalid Input!");
        	}
        	break;
    	case 'K':
    	case 'k':
        	switch(action) {
            	case 'L':
            	case 'l':
                	printf("Turning on bright task lighting.");
                	break;
            	case 'T':
            	case 't':
               		printf("Setting kitchen temperature.");
                	break;
            	default:
                	printf("Invalid Input!");
        	}
        	break;
    	default:
        	printf("Invalid Input!");
	}
	
	return 0;
}
