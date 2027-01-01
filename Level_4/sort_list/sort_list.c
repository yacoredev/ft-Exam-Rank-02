
typedef	struct s_list
{
	int	value;
	void	*next;
}	t_list;

int ascending(int a, int b)
{
	return (a <= b);
}

t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
	t_list	*top;
	t_list	*cur;
	int		swap;

	top = lst;
	while (lst)
	{
		cur = lst->next;
		while (cur)
		{
			if (!cmp(lst->value, cur->value))
			{
				swap = lst->value;
				lst->value = cur->value;
				cur->value = swap;
			}
			cur = cur->next;
		}
		lst = lst->next;
	}
	return (top);
}

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	t_list a;
	t_list b;
	t_list c;
	t_list d;

	a.value = 3;
	a.next = &b;

	b.value = 1;
	b.next = &c;

	c.value = 5;
	c.next = &d;

	d.value = 2;
	d.next = NULL;

	t_list *lst = &a;
	t_list *tmp;

	lst = sort_list(lst, ascending);

	tmp = lst;
	while (tmp)
	{
		printf("%d\n", tmp->value);
		tmp = tmp->next;
	}
	return (0);
}