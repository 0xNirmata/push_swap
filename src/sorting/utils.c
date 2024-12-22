#include "push_swap.h"

t_stack	*find_biggest(t_stack *head)
{
	int		max_value;
	t_stack	*biggest;

	if (!head)
		return (NULL);
	max_value = INT_MIN;
	while (head)
	{
		if (head->value > max_value)
		{
			biggest = head;
			max_value = head->value;
		}
		head = head->next;
	}
	return (biggest);
}
