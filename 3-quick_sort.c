#include "sort.h"
/**
 * swap_ints - Swaps two integers in an array
 * @a: The first integer to swap
 * @b: The second integer to swap
 */
static void swap_ints(int *a, int *b)
{
	int tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}
/**
 * lomuto_partition - Partitions an array of integers using the
 *                    Lomuto partition scheme
 * @array: Pointer to the first element of the array to partition
 * @low: Starting index of the array partition to be sorted
 * @high: Ending index of the array partition to be sorted
 * @size: Number of elements in the array
 *
 * Return: The final partition index
 */
static int lomuto_partition(int *array, int low, int high, size_t size)
{
	int pivot = array[high];
	int i = low - 1;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j)
			{
				swap_ints(&array[i], &array[j]);
				print_array(array, size);
			}
		}
	}
	if (array[i + 1] != array[high])
	{
		swap_ints(&array[i + 1], &array[high]);
		print_array(array, size);
	}
	return (i + 1);
}
/**
 * quick_rec - Recursively sorts an array of integers in ascending
 *              order using the Quick sort algorithm
 * @array: Pointer to the first element of the array to sort
 * @low: Starting index of the array partition to be sorted
 * @high: Ending index of the array partition to be sorted
 * @size: Number of elements in the array
 */
static void quick_rec(int *array, int low, int high, size_t size)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, low, high, size);
		quick_rec(array, low, p - 1, size);
		quick_rec(array, p + 1, high, size);
	}
}
/**
 * quick_sort - Sorts an array of integers in ascending order
 *              using the Quick sort algorithm
 * @array: Pointer to the first element of the array to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_rec(array, 0, (int)size - 1, size);
}
