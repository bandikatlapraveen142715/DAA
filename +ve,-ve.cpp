#include<stdio.h>

int main(){
	int value;
	printf("Enter a value: ");
	scanf("%d",&value);
	
	if(value>=0){
		printf("Value is positive");
	}
	else{
		printf("Value is Negative");
	}
	return 0;
}
