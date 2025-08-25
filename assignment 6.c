#include<stdio.h>
int main()
{
	float am,rate,time,si;
	printf("Enter the ammount:");
	scanf("%f",&am);
	printf("Enter the rate:");
	scanf("%f",&rate);
	printf("Enter the time:");
	scanf("%f",&time);
	si=am*rate*time/100;
	printf("si=%f",si);
	return 0;
}
