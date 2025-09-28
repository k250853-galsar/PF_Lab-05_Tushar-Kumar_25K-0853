#include<stdio.h>

int main(){
	int a, b, c, dis;
	
	printf("General Quadratic Equation -> ax^2 + bx + c = 0\n");
	printf("Enter values of a, b, and c\n");
	printf("a = ");
	scanf("%d", &a);
	if(a==0){
		printf("a cannot be 0");
		return 1;
	}
	printf("b = ");
	scanf("%d", &b);
	printf("c = ");
	scanf("%d", &c);
	
	dis=b*b-4*a*c;
	
	if(dis<0){
		printf("Imaginary Roots");
	}
	else if(dis==0){
		printf("One Real Root");
	}
	else{
		printf("Two Real Roots");
	}

	return 0;
}
