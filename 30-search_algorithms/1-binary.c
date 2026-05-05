#include "search_algos.h"

/**
 * print_array - prints an array
 *
 * @array: the array
 * @low: lower bound
 * @high: higher bound
 */
void print_array(int *array, size_t low, size_t high)
{
	size_t i;

	printf("Searching in array: ");
	for (i = low; i <= high; i++)
	{
		printf("%d", array[i]);
		if (i != high)
			printf(", ");
	}
	printf("\n");
}

/**
 * binary_search - searches through an array using binary search
 * algorithm
 *
 * @array: pointer to the first element of the array to search
 * @size: the size of the array
 * @value: the value to be searched
 * Return: the first index where the value is located or -1
 */
int binary_search(int *array, size_t size, int value)
{
	size_t left = 0, right = size - 1, mid;

	if (array == NULL)
		return (-1);

	while (left <= right)
	{
		print_array(array, left, right);
		mid = (left + right) / 2;
		if (array[mid] < value)
			left = mid + 1;
		else if (array[mid] > value)
			right = mid - 1;
		else
			return (mid);
	}
	return (-1);
}
