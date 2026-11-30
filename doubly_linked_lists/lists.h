#ifndef LIST_H
#define LIST_H

#include <stddef.h>
#include "lists.h"
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>

/**
 * struct list_s - singly linked list
 * @str: string - (malloc'ed string)
 * @len: length of the string
 * @next: points to the next node
 *
 * Description: singly linked list node structure
 */
typedef struct dlistint_s
{
	long unsigned int n;
	struct dlistint_s *prev;
	struct dlistint_s *next;
	
} dlistint_t;

size_t print_dlistint(const dlistint_t *h);
size_t dlistint_len(const dlistint_t *h);

#endif
