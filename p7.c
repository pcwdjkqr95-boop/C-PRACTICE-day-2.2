/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{	int i,j,count=0;
	long long int num1=0,num2=1,num3;

	for (j=0; j<=59; j++)
	{
		{	num3=num1+num2;
			num1=num2;
			num2=num3;
		}
		count++;

		if (count==59)
		{	printf("%lld",num3);
			break;
		}
	}
	return 0;
}