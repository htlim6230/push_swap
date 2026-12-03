/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hui-tinl <hui-tinl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:27:00 by hui-tinl          #+#    #+#             */
/*   Updated: 2026/12/01 17:25:15 by hui-tinl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void

double	compute_disorder(t_data *data, int size)
{
	double	mistakes;
	double	total_pairs;
	int		i;
	int		j;

	mistakes = 0.0;
	total_pairs = 0.0;
	if (data->size <= 1)
		return (0.0);
	i = 0;
	while (i < data->size - 1)
	{
		j = i + 1;
		while (j < data->size)
		{
			total_pairs += 1.0;
			if (data[i] > data[j])
				mistakes += 1.0;
			j++;
		}
		i++;
	}
	return (mistakes / total_pairs);
}


int	print_ops(t_stacks *stack)
{
	return (stack->sa + stack->sb + stack->ss + stack->pa + stack->pb
		+ stack->ra + stack->rb + stack->rr + stack->rra + stack->rrb
		+ stack->rrr);
}

void	benchmark(t_data *data, t_stacks *stack, t_stacks disorder, char *strategy)
{
	ft_printf ("[benchmark] disorder: %d\n", compute_disorder(data, data->size));
	ft_printf ("[bench] strategy: %s\n", strategy);
	ft_printf ("[bench] total_ops: %d\n", print_ops (stack));
	ft_printf ("[bench] sa: %d ", stack->sa);
	ft_printf (" sb: %d ", stack->sb);
	ft_printf (" ss: %d ", stack->ss);
	ft_printf (" pa: %d ", stack->pa);
	ft_printf (" pb: %d ", stack->pb);
	ft_printf ("\n[bench] ra: %d ", stack->ra);
	ft_printf (" rb: %d ", stack->rb);
	ft_printf (" rr: %d ", stack->rr);
	ft_printf (" rra: %d ", stack->rra);
	ft_printf (" rrb: %d ", stack->rrb);
	ft_printf (" rrr: %d\n", stack->rrr);
}



