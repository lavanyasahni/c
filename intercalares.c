#include<stdio.h>
int main()
{
	int a[10], b[10], c[20], i;

	for (i = 0; i < 10; i++)
	{
		printf("diz %d numero do vetor a:", i + 1);
		scanf_s("%d", &a[i]);

	} for (i = 0; i < 10; i++)
	{
		printf("diz %d numero do vetor b:", i + 1);
		scanf_s("%d", &b[i]);
	}
	for (i = 0; i < 10; i++)
	{
		c[2 * i] = a[i];
		c[2 * i + 1] = b[i];
	}
	for (i = 0; i < 20; i++)
	{
		printf("%i", c[i]);
	}
}
