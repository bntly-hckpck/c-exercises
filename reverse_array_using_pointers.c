#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 8

int main(){

	int V[MAX];
	int *first = &V[0];
	int *last = &V[MAX - 1];
	int i = 0;
	int box = 0;
	srand(time(NULL));

	printf("Random array:\n");

	// print array using indexing
	for (i = 0; i < MAX; i++)
	{
		V[i] = rand() % 99;
		printf("%d\n", V[i]);
	}

	printf("\nReversed array:\n");
	for (i = 0; i < (MAX / 2); i++)
	{
		box = *first;
		*first = *last;
		*last = box;
		first++;
		last--;
	}

	// print array using pointer
	for (i = 0, first = V; i < MAX; i++)
	{
		printf("%d\n", *first);
		first++;
	}

	return 0;
}
