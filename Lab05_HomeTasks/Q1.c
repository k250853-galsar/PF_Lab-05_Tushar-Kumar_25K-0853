#include<stdio.h>

int main(){
	int age;
	printf("Enter your age: ");
	scanf("%d", &age);
	
	if(age<=0){
		printf("Invalid Age!");
	}
	else if(age<5){
		printf("Your Ticket Price = Free");
	}
	else if(age>65){
		printf("Your Ticket Price = Discounted");
	}
	else{
		printf("Your Ticket Price = Standard");
	}
	
	return 0;
}
