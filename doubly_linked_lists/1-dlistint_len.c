#include "lists.h"

size_t dlistint_len(const dlistint_t *h)
{
	size_t compteur = 0;

		while (h != NULL)
		{
			h = h->next;
			compteur++;
		}
		return (compteur);
}
