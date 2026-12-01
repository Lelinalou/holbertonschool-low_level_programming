#include "hash_tables.h"
#include "hash_tables.h"
#include <stdlib.h>
#include <string.h>

#include "hash_tables.h"

/**
 * add_node - adds a new node at the beginning of a list
 * @head: address of the list head
 * @key: the key (will be duplicated)
 * @value: the value (already duplicated by the caller)
 *
 * Return: 1 on success, 0 otherwise
 */
static int add_node(hash_node_t **head, const char *key, char *value)
{
	hash_node_t *new_node;

	new_node = malloc(sizeof(hash_node_t));
	if (new_node == NULL)
		return (0);
	new_node->key = strdup(key);
	if (new_node->key == NULL)
	{
		free(new_node);
		return (0);
	}
	new_node->value = value;
	new_node->next = *head;
	*head = new_node;
	return (1);
}

/**
 * hash_table_set - adds or updates an element in a hash table
 * @ht: the hash table
 * @key: the key (cannot be an empty string)
 * @value: the value associated with the key (duplicated)
 *
 * Return: 1 on success, 0 otherwise
 */
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	hash_node_t *node;
	char *value_copy;

	if (ht == NULL || ht->array == NULL || key == NULL
	    || key[0] == '\0' || value == NULL)
		return (0);
	value_copy = strdup(value);
	if (value_copy == NULL)
		return (0);
	index = key_index((const unsigned char *)key, ht->size);
	for (node = ht->array[index]; node != NULL; node = node->next)
	{
		if (strcmp(node->key, key) == 0)
		{
			free(node->value);
			node->value = value_copy;
			return (1);
		}
	}
	if (add_node(&ht->array[index], key, value_copy) == 0)
	{
		free(value_copy);
		return (0);
	}
	return (1);
}
