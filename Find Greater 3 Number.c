#include<stdio.h>
int main()
{
	int x,y,z;
	printf("Enter three values");
	scanf("%d%d%d",&x,&y,&z);
	if(x>y&&x>z)
	{
		printf("X is greater");
	}
	else if(y>x&&y>z)
	{
		printf("Y is greater");
	}
	else if (z>x&&z>y)
	{
		printf("Z is greater");
	}
	else
	{
		printf("All are equal");
	}
}
