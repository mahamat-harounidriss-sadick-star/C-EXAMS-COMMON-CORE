#include "ft_list.h"

static void	swap(t_list *a, t_list *b)
{
	int	tmp;

	tmp = a->data;
	a->data = b->data;
	b->data = tmp;
}

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	int swapped;
	t_list *current;
	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		current = lst;
		while (current && current->next)
		{
			if (!cmp(current->data, current->next->data))
			{
				swap(current, current->next);
				swapped = 1;
			}
			current = current->next;
		}
	}
	return (lst);
}