#include "push_swap.h"

static void	reverse_rotate(t_stack **head)
{
	t_stack	*fnode;
	t_stack	*last_node;

	fnode = *head;
	last_node = find_last_node(*head);
	last_node->previous->next = NULL;
	last_node->previous = NULL;
	last_node->next = fnode;
	fnode->previous = last_node;
	*head = last_node;
}

void	rra(t_stack **a, int print)
{
	reverse_rotate(a);
	if (print)
		ft_printf("rra\n");
}

void	rrb(t_stack **b, int print)
{
	reverse_rotate(b);
	if (print)
		ft_printf("rrb\n");
}

void	rrr(t_stack **a, t_stack **b, int print)
{
	reverse_rotate(a);
	reverse_rotate(b);
	if (print)
		ft_printf("rrr\n");
}
