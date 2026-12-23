#include "crypto.h"
#include<stdio.h>
#include<stdlib.h>
int main()
{
	printf("gcd함수를 이용하는데, 단 a!=b이고, a>0,b>0인 자연수라 가정한다.\n");
	printf("gcd함수 실행 결과_1: %d\n", func_gcd(8, 4));
	printf("gcd함수 실행 결과_2: %d\n", func_gcd(15, 27));
	printf("gcd함수 실행 결과_3: %d\n", func_gcd(11, 122));
	printf("-----------------------\n");
	const char* msg = "Hello";
	uint8_t bytes[64];
	size_t len = str_to_bytes(msg, bytes, sizeof(bytes));
	printf("원문: %s\n", msg);
	printf("바이트 수: %zu\n", len);
	printf("Hex 출력: ");
	print_hex(bytes, len);
	return 0;
	
}