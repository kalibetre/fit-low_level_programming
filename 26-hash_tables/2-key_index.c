#include "hash_tables.h"

/**
 * key_index - returns the index of a key
 * @key: the key
 * @size: the size of the array of the hash table
 *
 * Return: hash value
 */
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	if (size == 0 || key == NULL)
		return (-1);
	return (hash_djb2(key) % size);
}
