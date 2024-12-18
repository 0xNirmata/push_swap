#include "push_swap.h"

int	main(int ac, char **av)
{
	(void)av;
	if (ac == 1)
	{
		ft_printf(RED"Test\n"RESET);
		return (0);
	}
	push_swap();
	return (0);
}
