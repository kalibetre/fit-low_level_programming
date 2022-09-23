#include "hash_tables.h"

/**
 * hash_table_get - gets an element by key from a hash table
 * @ht: the hash table
 * @key: the key
 *
 * Return: the value if succeeded, NULL otherwise
 */
char *hash_table_get(const hash_table_t *ht, const char *key)
{
	unsigned long int idx;
	hash_node_t *temp;

	if (ht == NULL || ht->array == NULL || ht->size == 0)
		return (0);
	if (key == NULL || strlen(key) == 0)
		return (0);
	idx = key_index((const unsigned char *)key, ht->size);

	temp = ht->array[idx];
	while (temp != NULL && strcmp(temp->key, key) != 0)
		temp = temp->next;

	if (temp != NULL)
		return (temp->value);

	return (NULL);
}
