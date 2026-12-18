#include<stdio.h>
int main(void)
{
	float num1,num2,result;
	int option;
	printf("ENTER THE FIRST NUMBER:");
	scanf("%f",&num1);
	printf("ENTER THE SECOND NUMBER:");
	scanf("%f",&num2);
	
	printf("\nOPERATIONS AVAILABLE:");
	printf("\n-ADD,2-SUBTRACTION,3-DIVIDE,4-MULTIPLY\n");
	printf("\nENTER YOUR OPITION HERE:");
	scanf("%d",&option);
	switch(option)
	{
		case 1:
			result = num1 + num2;
			printf("\nRESULT: %.1f",result);
			break;
		case 2:
			result = num1 - num2;
			printf("\nRESULT: %.1f",result);
			break;
		case 3:
			result = num1 / num2;
			printf("\nRESULT: %.1f",result);
			break;
		case 4:
			result = num1 * num2;
			printf("\nRESULTS: %.1f",result);
			break;
		default:
			printf("Invalid Input!!!\n ENTER OPTION 1 - 4");
	}
	printf("\nRESULT: %.1f",result);
	return 0;
}
