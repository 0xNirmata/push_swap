#include "push_swap.h"

/* A SUPPRIMER */
static void	print_stack(t_stack *a)
{
	if (a == NULL)
		return ;
	ft_printf("Stack value: %d\n", a->value);
	print_stack(a->next);
}

static void	check_and_sort(t_stack **a, t_stack **b, char **av)
{
	(void)b;
	init_stack(a, av);
	if (!sorted(*a))
	{
		if (stack_len(*a) == 2)
			sa(a, 1);
		else if (stack_len(*a) == 3)
			sort_three(a);
		else
			turk_algorithm(&a, &b);
	}
}

int	push_swap(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (ac == 1 || (ac == 2 && !av[1][0]))
		return (1);
	if (ac == 2)
		av = ft_split(av[1], ' ');
	else
		av = av + 1;
	check_and_sort(&a, &b, av);
	return (0);
}

/*
	pb(a, b, 1);
	ft_printf(CYAN"Stack A\n"RESET);
	print_stack(*a);
	ft_printf(GREEN"Stack B\n"RESET);
	print_stack(*b);
	pa(a, b, 1);
	ft_printf(CYAN"Stack A\n"RESET);
	print_stack(*a);
	ft_printf(GREEN"Stack B\n"RESET);
	print_stack(*b);
	free_stack(a);
*/