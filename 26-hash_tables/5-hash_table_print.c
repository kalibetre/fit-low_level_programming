#include "hash_tables.h"

/**
 * hash_table_print - prints a hash table
 * @ht: the hash table
 *
 * Return: NOthing
 */
void hash_table_print(const hash_table_t *ht)
{
	unsigned long int idx;
	short is_first_item = 1;
	hash_node_t *temp;

	if (ht != NULL && ht->array != NULL)
	{
		printf("{");
		for (idx = 0; idx < ht->size; idx++)
		{
			temp = ht->array[idx];
			while (temp != NULL)
			{
				if (is_first_item == 0)
					printf(", ");
				else
					is_first_item = 0;
				printf("'%s': '%s'", temp->key, temp->value);
				temp = temp->next;
			}
		}
		printf("}\n");
	}
}
