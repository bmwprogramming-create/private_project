#include "crypto.h"
#include<stdio.h>
#include<stdlib.h>
int main()
{
	printf("gcd함수를 이용하는데, 단 a!=b이고, a>0,b>0인 자연수라 가정한다.\n");
	printf("gcd함수 실행 결과_1: %d\n", func_gcd(8, 4));
	printf("gcd함수 실행 결과_2: %d\n", func_gcd(15, 27));
	printf("gcd함수 실행 결과_3: %d\n", func_gcd(11, 122));

}