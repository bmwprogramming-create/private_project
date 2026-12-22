#include "crypto.h"
#include <stdio.h>
#include <stdlib.h>
int func_gcd(int a,int b)
{
	int remainder;
	int k = 1;
	while (k)
	{
		if (a > b)
		{
			remainder = a % b;
			a %= b;

			if (remainder == 0)
			{
				k = 0;
				return b;
			}
		}
		else
		{
			remainder = b % a;
			b %= a;
			if (remainder == 0)
			{
				k = 0;
				return a;
			}
				
		}
	}
}



	

