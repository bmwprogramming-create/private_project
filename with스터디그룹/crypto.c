#include "crypto.h"
#include <stdio.h>
#include <stdlib.h>
#include<string.h>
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
size_t str_to_bytes(const char* str, uint8_t* out, size_t max_len)
{
	if (str == NULL || out == NULL || max_len == 0)
		return 0;
	size_t len = strlen(str);
	if (len > max_len)
		len = max_len;
	for (size_t i = 0; i < len; i++)
	{
		out[i] = (uint8_t)str[i];
	}
	return len;
}
void print_hex(const uint8_t* data, size_t len)
{
	if (data == NULL)
		return;
	for (size_t i = 0; i < len; i++)
	{
		printf("%02X ", data[i]);

	}
	printf("\n");

}
static uint8_t rotl8(uint8_t x, int r)
{
	return (uint8_t)((x << r) | (x >> (8 - r)));
}
static uint8_t rotr8(uint8_t x, int r)
{
	return (uint8_t)((x >> r) | (x << (8 - r)));
}
void simple_encrypt(const uint8_t* in, uint8_t* out, size_t len, const uint8_t* key, size_t key_len)
{
	if (!in || !out || !key || key_len == 0)
		return;
	for (size_t i = 0; i < len; i++)
	{
		uint8_t mixed = in[i] ^ key[i % key_len];
		out[i] = rotl8(mixed, 3);
	}
}
void simple_decrypt(const uint8_t* in, uint8_t* out, size_t len, const uint8_t* key, size_t key_len)
{
	if (!in || !out || !key || key_len == 0)
		return;
	for (size_t i = 0; i < len; i++)
	{
		uint8_t unrotated = rotr8(in[i], 3);
		out[i] = unrotated ^ key[i % key_len];
	}
}

