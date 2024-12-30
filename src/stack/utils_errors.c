#include "push_swap.h"

int	error_syntax(char *str)
{
	int	i;

	i = 0;
	if (!(str[i] == '-' || str[i] == '+' || (str[i] >= '0' && str[i] <= '9')))
		return (1);
	if ((str[i] == '-' || str[i] == '+') && \
	!(str[i + 1] >= '0' && str[i + 1] <= '9'))
		return (1);
	while (str[++i])
		if (str[i] < '0' || str[i] > '9')
			return (1);
	return (0);
}

void	free_str(char **str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		free(str[i]);
		str[i] = NULL;
		i++;
	}
	free(str);
	str = NULL;
}

void	free_stack(t_stack **head)
{
	t_stack	*tmp;

	while (*head)
	{
		tmp = (*head)->next;
		free(*head);
		*head = tmp;
	}
	head = NULL;
}

void	free_error(t_stack **head, char **args, bool flag)
{
	if (*head)
		free_stack(head);
	if (flag)
		free_str(args);
	ft_printf(RED"Error\n"RESET);
	exit(0);
}

int	repet_error(t_stack *a, int nb)
{
	if (!a)
		return (0);
	while (a)
	{
		if (a->value == nb)
			return (1);
		a = a->next;
	}
	return (0);
}
