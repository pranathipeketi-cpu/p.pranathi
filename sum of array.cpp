#include<stdio.h>
int main()
{
	int a[5];
	int i,sum=0;
	printf("enter 5 array elements:\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);     //taking input
	}
	printf("the array elements are....\n");
	for(i=0;i<5;i++)
	{
		printf("%d\n",a[i]);
		sum=sum+a[i];
	}
	printf("the sum of above elements are: %d",sum);
	return 0;
}
