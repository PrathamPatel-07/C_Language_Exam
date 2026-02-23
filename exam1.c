#include<stdio.h>
int main()
{
	int a;
	printf("Enter a Number:");
	scanf("%d",a);
	switch(a)
	{
		case 1 :
			a>0;
			printf("The number is Positive.");
			break;
			case 2 :
				a<0;
				printf("The number is Negative");
				break;
			default:
			printf("Invalid choice");
			break;
	}
}
