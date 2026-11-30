#include "lists.h"

/**
 * add_dnodeint_end - adds a new node at the end of a dlistint_t list
 * @head: double pointer to the head of the list
 * @n: integer value for the new node
 *
 * Return: pointer to the new node, or NULL if allocation fails
 */

dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new;
	dlistint_t *last;


	if (head == NULL)
		return (NULL);
	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	if (new == NULL)
	{
		free(new);
		return (NULL);
	}

	last = *head;
	new->n = n;
	new->next = NULL;
	new->prev = NULL;

	if (*head == NULL)
	{
		if (*head != NULL)
			(*head)->prev = new;

		*head = new;
		return (new);
	}
	while (last->next != NULL)
	{
		if (last->next == NULL)
			last->prev = last->next;
		last = last->next;
	}
	last->next = new;
	return (new);
}
