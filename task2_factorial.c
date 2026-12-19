#include <stdio.h>
#include <stdlib.h>

unsigned long find_factorial(int n_in) {
	if (n_in>10 || n_in<-10)
	{
		printf("Invalid number!!!!\n");
		return -1;
	}
	unsigned long n = abs(n_in);
	printf("n=%lu\n", n);
	unsigned long result = 1;
	for (unsigned long i=1; i<=n; i++)
	{
		result = result * i;
	}
	return result;
}

int main()
{
	printf("Size of unsinged long = %lu, Size of int = %lu\n",
			sizeof(unsigned long), sizeof(int));

	int arr[] = {-11, -10, 0, 10, 11, 5.9, -10, -2};
	for (int i=0; i<8; i++)
	{
		unsigned long result = find_factorial( arr[i] );
		printf("factoriual of %d result = %lu\n", arr[i],  result);
	}
}
