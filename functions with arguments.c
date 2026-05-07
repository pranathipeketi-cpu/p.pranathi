//function with arguments & with no return value
#include<stdio.h>
void biggestNum(int,int);
int main()
{
	int x,y;
	printf("\nEnter x,y values:");
	scanf("%d%d",&x,&y);
	biggestNum(x,y);
}
void biggestNum(int a,int b)
{
	if(a>b)
	{
		printf("\n A is big");
	}
	else
	{
		printf("\n B is big");
	}
}
