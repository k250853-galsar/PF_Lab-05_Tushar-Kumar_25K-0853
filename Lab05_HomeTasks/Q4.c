#include<stdio.h>
#include<string.h>

int main(){
	char username[50], password[50];
	char CorrectUsername[]="tusharkumar";
	char CorrectPassword[]="F@st-234";
	
	printf("Enter username: ");
	scanf("%s", &username);
	if(strcmp(username, CorrectUsername) == 0){
		printf("Enter password: ");
		scanf("%s", &password);	
		if(strcmp(password, CorrectPassword) == 0){
			printf("Account Logged In Successfully!");
		}
		else{
			printf("Incorrect Password!");
		}
	}
	else{
		printf("Username not found!");
	}
	
	return 0;	
}
