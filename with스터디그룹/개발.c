#include <stdio.h>
int parameter(int a, int b)
{
	int c = a + b;
	return c;
}
int main(void)
{
	int c = parameter(1, 2);
	printf("파라미터 함수의 결과: %d\n", c);
	return 0;
}