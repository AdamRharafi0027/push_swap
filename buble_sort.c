#include "push_swap.h"


void	buble_sort(t_stack *stack_a, t_stack *stack_b)
{
	t_node *first;
	t_node *corrent_b;
	t_node *second;
	int i;
	int size_saver;

	i = 0;
	size_saver = stack_a->size;
	first = stack_a->top;
	second = first->next;


	while (size_saver) // 5
	{
		i = 0;
		while(i < size_saver) // 2 < 5
		{
			if ((int)(first->num) > (int)(second->num))
				sa(stack_a);
			pb(stack_a, stack_b);
			i++;
		}
		corrent_b = stack_b->top;
		while (corrent_b)
		{
			pa(stack_b, stack_a);
			corrent_b = corrent_b->next;
		}
		--size_saver;
	}
}
