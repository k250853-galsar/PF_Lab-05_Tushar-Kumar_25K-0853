#include<stdio.h>

int main(){
	int hasPrerequisite;
	int isCourseFull;
	
	printf("Have you completed the Prerequisite? (0=No, 1=Yes): ");
	scanf("%d", &hasPrerequisite);
	printf("Is course full or not? (0=No, 1=Yes): ");
	scanf("%d", &isCourseFull);
	
	switch(hasPrerequisite){
		case 1:
			switch(isCourseFull){
				case 0: 
					printf("Enrolled Successfully!");
					break;
				case 1:
					printf("Cannot enroll: course is full");
					break;
				default:
					printf("Invalid Input");
					break;
			}
			break;
		case 0:
			switch(isCourseFull){
				case 0: 
					printf("Cannot enroll: prerequisite missing");
					break;
				case 1:
					printf("Cannot enroll: prerequisite missing and course is full");
					break;
				default:
					printf("Invalid Input");
					break;
			}
			break;
		default:
			printf("Invalid Input");
			
	}
	
	return 0;
}
