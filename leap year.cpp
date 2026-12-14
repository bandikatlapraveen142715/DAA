//Check whether a year is a leap year.

#include<stdio.h>

int main(){
	int a;
	printf("Enter a year:");
	scanf("%d",&a);
	if( a%400==0 || a%4==0 && a%100 !=0){
		printf("Entered year is leap year");
	}
	else{
		printf("Entered year is not a leap year");
	}
	return 0;
}
