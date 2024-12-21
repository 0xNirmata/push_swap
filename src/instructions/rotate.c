#include "push_swap.h"

void	rotate(t_stack **head)
{
	
}

void	ra(t_stack **a, int print)
{
	rotate(a);
	if (print == 1)
		ft_printf("ra\n");
}

void	rb(t_stack **b, int print)
{
	rotate(b);
	if (print == 1)
		ft_printf("rb\n");
}
