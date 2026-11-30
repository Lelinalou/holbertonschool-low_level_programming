#include "lists.h"
/**
 * free_dlistint - frees a dlistint_t list
 * @head: pointer to the head of the list
 *
 * Description: This function frees all nodes in a doubly linked list.
 */
void free_dlistint(dlistint_t *head)
{
dlistint_t *next;

	while (head != NULL)
	{
		next = head->next;
		free(head);
		head = next;
	}
}
