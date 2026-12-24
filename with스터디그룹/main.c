#include "crypto.h"
#include<stdio.h>
#include<stdlib.h>
int main()
{
	printf("gcd함수를 이용하는데, 단 a!=b이고, a>0,b>0인 자연수라 가정한다.\n");
	printf("gcd함수 실행 결과_1: %d\n", func_gcd(8, 4));
	printf("gcd함수 실행 결과_2: %d\n", func_gcd(15, 27));
	printf("gcd함수 실행 결과_3: %d\n", func_gcd(11, 122));
	printf("1일차 끝-----------------------\n");
	const char* msg = "Hello";
	uint8_t bytes[64];
	size_t len = str_to_bytes(msg, bytes, sizeof(bytes));
	printf("원문: %s\n", msg);
	printf("바이트 수: %zu\n", len);
	printf("Hex 출력: ");
	print_hex(bytes, len);
	printf("2일차 끝------------------------------\n");
	msg = "Hello SafeTalk";
	const char* key_str = "MYKEY";
	uint8_t plain[64], cipher[64], decrypted[65];
	uint8_t key[32];

	size_t msg_len = str_to_bytes(msg, plain, sizeof(plain));
	size_t key_len = str_to_bytes(key_str, key, sizeof(key));

	simple_encrypt(plain, cipher, msg_len, key, key_len);
	simple_decrypt(cipher, decrypted, msg_len, key, key_len);
	decrypted[msg_len] = '\0';

	printf("평문 Hex  : ");
	print_hex(plain, msg_len);
	printf("암호문 Hex: ");
	print_hex(cipher, msg_len);
	printf("복호화 원문: %s\n", (char*)decrypted);
	printf("3일차 끝------------------------------\n");
	return 0;
	
}