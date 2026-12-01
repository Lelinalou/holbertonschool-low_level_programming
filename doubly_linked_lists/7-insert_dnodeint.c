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
	dlistint_t *new;
	unsigned int i;

	if (idx == 0)
		return (add_dnodeint(h, n));

	for (i = 0; i < idx - 1 && tmp != NULL; i++)
	{
		tmp = tmp->next;
		if (tmp == NULL)
			return (NULL);
		
	}

	if (tmp->next == NULL)
		return (add_dnodeint_end(h, n));

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	new->prev = tmp;
	new->next = tmp->next;
	tmp->next->prev = new;
	tmp->next = new;

	return (new);
}
