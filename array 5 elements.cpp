#include<stdio.h>
int main()
{
	int a[5] ={5,7,3,4,2};
	int b = 0;
	int i;
	for(i = 0; i < 5;i++){
	b = b + a[i];
	}
	printf("b = %d",b);
	return 0;
}
