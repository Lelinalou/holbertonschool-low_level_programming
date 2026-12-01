#include "lists.h"
/**
 * delete_dnodeint_at_index - deletes the node at a given index in a
 * dlistint_t linked list
 * @head: double pointer to the head of the list
 * @index: index of the node to be deleted (starting from 0)
 *
 * Return: 1 if successful, -1 if it failed or if the index is out of range
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *tmp = *head;
	dlistint_t *old;
	unsigned int i;

	if (*head == NULL)
		return (-1);

	if (index == 0)
	{
		old = *head;
		*head = (*head)->next;
		if (*head != NULL)
			(*head)->prev = NULL;
		free(old);
		return (1);
	}

	for (i = 0; i < index && tmp != NULL; i++)
	{
		tmp = tmp->next;
		if (tmp == NULL)
			return (-1);
	}

	old = tmp;
	if (old->prev != NULL)
		old->prev->next = old->next;
	if (old->next != NULL)
		old->next->prev = old->prev;

	free(old);
	return (1);
}
