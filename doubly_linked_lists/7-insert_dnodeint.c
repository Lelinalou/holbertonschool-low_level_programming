#include "lists.h"
/**
 * insert_dnodeint_at_index - inserts a new node at a given position in a
 * dlistint_t linked list
 * @h: double pointer to the head of the list
 * @idx: index of the list where the new node should be added (starting from 0)
 * @n: integer value for the new node
 *
 * Return: pointer to the new node, or NULL if it failed or if the index is out
 * of range
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *tmp = *h;
	unsigned int i;

	if (idx == 0)
		return (add_dnodeint(h, n));

	for (i = 0; i < idx - 1; i++)
	{
		if (tmp == NULL)
			return (NULL);
		tmp = tmp->next;
	}
	i = n;
	if (n < 0)
	{
		n = (-(n + 1) + 1);
		printf("-%d", n);
	}
	n = tmp->n;
	return (tmp);
}
