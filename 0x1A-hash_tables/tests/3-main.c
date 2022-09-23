#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "../hash_tables.h"

/**
 * main - check the code
 *
 * Return: Always EXIT_SUCCESS.
 */
int main(void)
{
	hash_table_t *ht;

	ht = hash_table_create(1024);
	hash_table_set(ht, "betty", "cool");
	hash_table_set(ht, "betty", "not cool");
	hash_table_set(ht, "hetairas", "value - hetairas");
	hash_table_set(ht, "mentioner", "value - hetairas");
	hash_table_set(ht, "hetairas", "new value - hetairas");
	return (EXIT_SUCCESS);
}
