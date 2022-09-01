#include "lists.h"

/**
 * insert_dnodeint_at_index - inserts a node a the given index of a
 * doubly linked list
 * @h: pointer to head of the doubly linked list
 * @idx: the index to insert the element
 * @n: data to be added
 *
 * Return: address of the new element or NULL if it failed
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *node, *temp_h;
	unsigned int i;

	if (h == NULL)
		return (NULL);
	temp_h = *h;
	for (i = 0; idx != 0 && i < idx - 1 && temp_h != NULL; i++)
		temp_h = temp_h->next;

	if (temp_h == NULL && i != idx)
		return (NULL);

	node = malloc(sizeof(dlistint_t));
	if (node == NULL)
		return (NULL);
	node->n = n;

	if (temp_h == NULL || temp_h == *h)
	{
		node->next = temp_h;
		if (temp_h != NULL)
			temp_h->prev = node;
		*h = node;
	}
	else
	{
		node->next = temp_h->next;
		node->prev = temp_h;
		if (temp_h->next != NULL)
			temp_h->next->prev = node;
		temp_h->next = node;
	}

	return (node);
}
