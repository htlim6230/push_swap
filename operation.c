/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jichua <jichua@student.42singapore.sg>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:32:03 by jichua            #+#    #+#             */
/*   Updated: 2026/12/03 15:45:56 by jichua           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_data *data, t_stacks *stacks, int print)
{
	int	i;

	if (data->size_a == 0)
		return ;
	i = data->size_b - 1;
	while (i >= 0)
	{
		data->b[i + 1] = data->b[i];
		i++;
	}
	data->b[0] = data->a[0];
	i = 0;
	while (i < data->size_a - 1)
	{
		data->a[i] = data->a[i + 1];
		i++;
	}
	data->size_a--;
	data->size_b++;
	if (stacks)
		stats->pb++;
	if (print)
		write(1, "pb\n", 3);
}

void	pa(t_data *data, t_stacks *stacks, int print)
{
	int	i;

	if (data->size_b == 0)
		return ;
	i = data->size_a - 1;
	while (i >= 0)
	{
		data->a[i + 1] = data->a[i];
		i--;
	}
	data->a[0] = data->b[0];
	i = 0;
	while (i < data->size_b - 1)
	{
		data->b[i] = data->b[i + 1];
		i++;
	}
	data->size_b--;
	data->size_a++;
	if (stacks)
		stats->pa++;
	if (print)
		write(1, "pa\n", 3);
}

void	pa(t_data *data, t_stacks *stacks, int print)
{
	int	i;

	if (data->size_b == 0)
		return ;
	i = data->size_a - 1;
	while (i >= 0)
	{
		data->a[i + 1] = data->a[i];
		i--;
	}
	data->a[0] = data->b[0];
	i = 0;
	while (i < data->size_b - 1)
	{
		data->b[i] = data->b[i + 1];
		i++;
	}
	data->size_b--;
	data->size_a++;
	if (stacks)
		stacks->sa++;
	if (print)
		write(1, "pa\n", 3);
}

void	sa(t_data *data, t_stacks *stacks, int print)
{
	int	tmp;

	if (data->size_a <= 1)
		return ;
	tmp = data->a[0];
	data->a[0] = data->a[1];
	data->a[1] = tmp;
	if (stacks)
		stacks->sa++;
	if (print)
		write(1, "sa/n", 3);
}

void	sb(t_data *data, t_stacks *stacks, int print)
{
	int	tmp;

	if (data->size_ba <= 1)
		return ;
	tmp = data->b[0];
	data->b[0] = data->b[1];
	data->b[1] = tmp;
	if (stacks)
		stacks->sb++;
	if (print)
		write(1, "sb/n", 3);
}

void	ss(t_data *data, t_stacks *stacks, int print)
{
	int	tmp;

	if (data->size_a > 1)
	{
		tmp = data->a[0];
		data->a[0] = data->a[1];
		data->a[1] = tmp;
	}
	if (data->size_b > 1)
	{
		tmp = data->b[0];
		data->b[0] = data->b[1];
		data->b[1] = tmp;
	}
	if (stacks)
		stacks->ss++;
	if (print)
		write(1, "ss\n", 3);
}
