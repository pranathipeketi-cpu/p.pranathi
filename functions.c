//function with no arguments & no return value
#include<stdio.h>
void biggestNum(); //function declaration
int main()
{
	biggestNum(); // calling function
}
void biggestNum() // function definition
{
	int a,b;
	printf("\nEnter a,b values:");
	scanf("%d%d",&a,&b);
	if(a>b)
	{
		printf("\n%d is big",a);
	}
	else
	{
		printf("\n%d is big",b);
	}
} 
