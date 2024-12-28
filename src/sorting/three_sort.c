#include "push_swap.h"

void	three_sort(t_stack **head)
{
	int	biggest_value;

	biggest_value = find_biggest(*head);
	if ((*head)->value == biggest_value)
		ra(head, true);
	else if ((*head)->value == biggest_value)
		rra(head, true);
	if ((*head)->value > (*head)->next->value)
		sa(head, true);
}
