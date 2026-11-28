#include "push_swap.h"


void    buble_sort(t_stack *stack_a, t_stack *stack_b)
{
    t_node *first;
    t_node *current_b;
    t_node *second;
    t_node    *next;
    int size_saver;

    size_saver = stack_a->size;

    while (--size_saver > 0)
    {
        first = stack_a->top;
        while (first && first->next)
        {
            second = first->next;
            if (first->num > second->num)
                sa(stack_a);
            pb(stack_a, stack_b);
            first = stack_a->top;
        }
        current_b = stack_b->top; // node
        while (current_b)
        {
            next = current_b->next;
            pa(stack_b, stack_a);
            current_b = next;
        }
    }
}
