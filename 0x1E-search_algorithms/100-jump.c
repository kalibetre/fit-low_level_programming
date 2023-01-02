#include "search_algos.h"

/**
 * jump_search - searches though an array using jump algo
 *
 * @array: pointer to the first element of the array to search
 * @size: the size of the array
 * @value: the value to be searched
 * Return: the index of the element otherwise -1
 */
int jump_search(int *array, size_t size, int value)
{
	size_t low = 0, high, step, idx;

	if (array == NULL)
		return (-1);

	step = (size_t)sqrt(size);
	idx = low;
	do
	{
		printf("Value checked array[%ld] = [%d]\n", idx, array[idx]);
		if (array[idx] == value)
			return (idx);

		low = idx;
		idx += step;
	} while (idx < size && array[idx] < value);
	high = idx;
	idx = low;
	printf("Value found between indexes [%ld] and [%ld]\n", low, high);

	do
	{
		printf("Value checked array[%ld] = [%d]\n", idx, array[idx]);
		if (array[idx] == value)
			return (idx);
		idx++;
	} while (idx < (high < size - 1 ? high : size - 1));

	return (-1);
}
