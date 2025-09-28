#include<stdio.h>

int main(){
	int permissions;
	
	printf("Enter permission code(0-7): ");
	scanf("%d", &permissions);
	
	if(permissions & 4){
		printf("Access granted: full control");
	}
	else{
		if((permissions & 1) && (permissions & 2)){
			printf("Access granted: read and write");
		}
		else if(permissions & 1){
			printf("Access granted: read-only");
		}
		else{
			printf("Access denied");
		}
	}
	
	return 0;
}
