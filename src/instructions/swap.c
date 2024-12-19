#include "push_swap.h"

void	sa(t_stack	**stack)
{
	t_stack	*first_pos;
	t_stack	*second_pos;

	if (!(*stack)->value || !(*stack)->next)
		return ;
	first_pos = *stack;
	second_pos = (*stack)->next;
	first_pos->next = second_pos->next;
	second_pos->next = first_pos;
	*stack = second_pos;
}

void	sb(t_stack	**stack)
{
	if (!(*stack)->value)
		return ;
}

void	ss(t_stack **stackA, t_stack **stackB)
{
	sa(stackA);
	sb(stackB);
}
