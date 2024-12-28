#include "push_swap.h"

static void	push(t_stack **receiver, t_stack **sender)
{
	t_stack	*tmp;

	if (!sender || !*sender)
		return ;
	tmp = *sender;
	*sender = tmp->next;
	if (*sender != NULL)
		(*sender)->previous = NULL;
	if (*receiver != NULL)
		(*receiver)->previous = tmp;
	tmp->next = *receiver;
	tmp->previous = NULL;
	*receiver = tmp;
}

void	pa(t_stack **a, t_stack **b, bool flag)
{
	push(a, b);
	if (flag)
		ft_printf("pa\n");
}

void	pb(t_stack **b, t_stack **a, bool flag)
{
	push(b, a);
	if (flag)
		ft_printf("pb\n");
}
