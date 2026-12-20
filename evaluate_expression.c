#include<stdio.h>
int main()
{
	//--------------preincrement-----------------
	printf("--------------preincrement-----------------");
	int x = 6,y;
	y = ++x * 3;
	printf("\nx = %d", x);
	printf("\ny = %d", y);
	
	//--------------predecrement-----------------
	printf("\n--------------predecrement-----------------");
	int r = 6, z;
	z = --r * 3;
	printf("\nr = %d", r);
	printf("\nz = %d", z);
	
	//--------------auto-increment-----------------
	printf("\n--------------auto-increment-----------------");
	int e = 6, b;
	b = e++ * 3;
	printf("\ne = %d", e);
	printf("\nb = %d", b);
	
	return 0;
	
}
