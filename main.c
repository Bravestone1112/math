#include <stdio.h>
#include "math.h"


int main(void)
{
	printf("add : %X\n",math_add(0x0FFF1111,0x0FFF1111));

	printf("mul : %I64x\n",math_mul(0x0FFF1111,0x0FFF1111));

	printf("div : %f",math_div(100,8));
	return 0;
}
