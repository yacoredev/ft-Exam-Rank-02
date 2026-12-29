#include <stdlib.h>
#include "ft_list.h"

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	*temp;

	while (*begin_list)
	{
		if (!cmp((*begin_list)->data, data_ref))
		{
			temp = *begin_list;
			*begin_list = (*begin_list)->next;
			free(temp->data);
			free(temp);
		}
		else
			begin_list = &(*begin_list)->next;
	}
}


// void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
// {
// 	t_list	*temp;

// 	while (*begin_list)
// 	{
// 		if (!cmp((*begin_list)->data, data_ref))
// 		{
// 			temp = *begin_list;
// 			*begin_list = (*begin_list)->next;
// 			free(temp->data);
// 			free(temp);
// 		}
// 		else
// 			begin_list = &(*begin_list)->next;
// 	}
// }
/*
#include <stdio.h>
#include <string.h>

void	print_list(t_list **begin_list)
{
	while (*begin_list)
	{
		printf("%s\n", (char *)(*begin_list)->data);
		begin_list = &(*begin_list)->next;
	}
}

int		main(void)
{
	char *data1 = strdup("DATA 01");
	t_list *a = malloc(sizeof(t_list));
	a->next = 0;
	a->data = data1;

	char *data2 = strdup("DATA 02");
	t_list *b = malloc(sizeof(t_list));
	b->next = 0;
	b->data = data2;

	char *data3 = strdup("DATA 03");
	t_list *c = malloc(sizeof(t_list));
	c->next = 0;
	c->data = data3;

	char *data4 = strdup("DATA 04");
	t_list *d = malloc(sizeof(t_list));
	d->next = 0;
	d->data = data4;

	a->next = b;
	b->next = c;
	c->next = d;

	t_list **begin_list = &a;

	print_list(begin_list);
	printf("----------\n");
	ft_list_remove_if(begin_list, data2, strcmp);
	print_list(begin_list);
}
*/