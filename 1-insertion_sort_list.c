
#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list using Insertion sort
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;
	listint_t *prev, *left, *right;

	if (!list || !*list || !(*list)->next)
		return;

	current = (*list)->next;

	while (current)
	{
		next = current->next;

		while (current->prev && current->n < current->prev->n)
		{
			prev = current->prev;
			left = prev->prev;
			right = current->next;

			current->prev = left;
			current->next = prev;
			prev->prev = current;
			prev->next = right;

			if (right)
				right->prev = prev;

			if (left)
				left->next = current;
			else
				*list = current;

			print_list(*list);
		}

		current = next;
	}
}
