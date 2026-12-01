#include "lists.h"
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *tmp = *head;
	dlistint_t *old;
	unsigned int i;

	for (i = 0; i < index - 1 && tmp != NULL; i++)
	{
		tmp = tmp->next;
		if (tmp == NULL)
			return (-1);
	}
	old = tmp;
	old->prev->next = old->next;
	old->next->prev = old->prev;

	if (old == NULL)
		return (1);
	else
	return (-1);
}
