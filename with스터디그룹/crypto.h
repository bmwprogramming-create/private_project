#pragma once
#include <stdint.h>
#include <stddef.h>
int func_gcd(int a, int b);

size_t str_to_bytes(const char* str, uint8_t* out, size_t max_len);
void print_hex(const uint8_t* data, size_t len);



