#include<stdio.h>
int main()
{
	int a,b,c;
	printf("Enter the first number:");
	scanf("%d",&a);
	printf("Enter the second number:");
	scanf("%d",&b);
	printf("\n Before swapping:\n");
	printf("First number=%d\n",a);
	printf("Second number=%d\n",b);
	c=a;
	a=b;
	b=c;
	printf("\n After swapping:\n");
	printf("first number=%d\n",a);
	printf("second number=%d\n",b);
	return 0;
}
