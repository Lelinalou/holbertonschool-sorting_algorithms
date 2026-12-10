#include <stdio.h>
#include <stdlib.h>
#include "sort.h"
/**
 * echange - swap two integers
 * @a: first integer
 * @b: second integer
 */
void echange(int *a, int *b)
{
	int tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

/**
 * bubble_sort - sort an array of integers in ascending order
 * @array: array to be sorted
 * @size: size of the array
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, j;

	if (array == NULL || size < 2)
		return;

	for (i = 0; i < size - 1; i++)
	{
		for (j = 0; j < size - 1 - i; j++)
		{
		if (array[j] > array[j + 1])
		{
			echange(&array[j], &array[j + 1]);
			print_array(array, size);
		}
		}
	}
}
