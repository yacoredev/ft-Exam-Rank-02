#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
	int	count;

	count = 0;
	while (begin_list)
	{
		count++;
		begin_list = begin_list->next;
	}
	return (count);
}

#include <stdio.h>
#include <stdlib.h>
int	main(void)
{
	t_list *b;

	b = malloc(sizeof(t_list) * 3);
	if (!b)
		return (1);
	b[0].next = &b[1];
	b[1].next = &b[2];
	b[2].next = NULL;
	
	printf("nbr elements: %d\n", ft_list_size(b));
}