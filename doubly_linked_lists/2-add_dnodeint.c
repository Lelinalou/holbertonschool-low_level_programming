#include "lists.h"

/**
* _strlen - returns the length of a string
* @n: string to be measured
* Return: length of the string
*/
int _strlen(const int *n)
{
	int longueur = 0;

	while (n[longueur] != '\0')
	{
		longueur++;
	}
	return (longueur);
}

/**
 * add_dnodeint - adds a new node at the beginning of a dlistint_t list
 * @head: double pointer to the head of the list
 * @n: integer value for the new node
 *
 * Return: pointer to the new node, or NULL if allocation fails
 */

dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *new;

		if (head == NULL)
		return (NULL);

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
	{
		return (NULL);
	}

	new->n = n;
	new->prev = NULL;
	new->next = *head;

	if (*head != NULL)
		(*head)->prev = new;
	*head = new;
	return (new);
}
