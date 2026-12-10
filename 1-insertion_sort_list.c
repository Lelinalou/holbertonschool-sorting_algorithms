#include <stdio.h>
#include <stdlib.h>
#include "sort.h"
/**
 * insertion_sort_list - sort a doubly linked list of integers in ascending ord
 * @list: pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t  *next_node, *current, *tmp;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next_node = current->next;
		while (current->prev != NULL && current->n < current->prev->n)
		{
			tmp = current->prev;

			tmp->next = current->next;
			if (current->next != NULL)
				current->next->prev = tmp;
			current->prev = tmp->prev;
			current->next = tmp;
			if (tmp->prev != NULL)
				tmp->prev->next = current;
			else
				*list = current;
			tmp->prev = current;

			print_list(*list);
		}
		current = next_node;
	}
}
