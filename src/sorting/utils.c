#include "push_swap.h"

int	find_biggest(t_stack *head)
{
	long	max_val;

	max_val = LONG_MIN;
	while (head)
	{
		if (head->value > max_val)
			max_val = head->value;
		head = head->next;
	}
	return ((int)max_val);
}
