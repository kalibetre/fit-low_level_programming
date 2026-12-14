#include "search_algos.h"

/**
 * linear_skip - searches for a value in a sorted skip list of integers
 * @list: pointer to the head of the skip list to search in
 * @value: the value to search for
 *
 * Description: the express lane is followed until a node holding a value
 * greater than or equal to value, then the nodes between the last two
 * express stops are checked one by one.
 * Return: pointer to the first node where value is located, or NULL
 */
skiplist_t *linear_skip(skiplist_t *list, int value)
{
	skiplist_t *prev, *stop, *node;

	if (list == NULL)
		return (NULL);
	prev = list;
	stop = list->express;
	while (stop != NULL)
	{
		printf("Value checked at index [%lu] = [%d]\n", stop->index, stop->n);
		if (stop->n >= value)
			break;
		prev = stop;
		stop = stop->express;
	}
	if (stop == NULL)
	{
		stop = prev;
		while (stop->next != NULL)
			stop = stop->next;
	}
	printf("Value found between indexes [%lu] and [%lu]\n",
	       prev->index, stop->index);
	for (node = prev; node != NULL && node->index <= stop->index;
	     node = node->next)
	{
		printf("Value checked at index [%lu] = [%d]\n", node->index, node->n);
		if (node->n == value)
			return (node);
	}
	return (NULL);
}
