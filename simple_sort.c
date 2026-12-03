/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jichua <jichua@student.42singapore.sg>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:28:14 by jichua            #+#    #+#             */
/*   Updated: 2026/12/03 15:39:09 by jichua           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_index(t_data *data)
{
	int	i;
	int	min_val;
	int	min_idx;

	i = 1;
	min_val = data->a[0];
	min_idx = 0;
	while (i < data->size_a)
	{
		if (data->a[i] < min_val)
		{
			min_val = data->a[i];
			min_idx = i;
		}
		i++;
	}
	return (min_dix);
}

static void	move_min_to_top(t_data *data)
{
	int	min_idx;

	min_idx = find_min_index(data);
	if (min_idx <= data->size_a / 2)
	{
		while (min_idx-- > 0)
			ra(data);
	}
	else
	{
		while (min_idx++ < data->size_a)
			rra(data);
	}
}

static void	sort_three(t_data *data)
{
	int	a;
	int	b;
	int	c;

	a = data->a[0];
	b = data->a[1];
	c = data->a[2];
	if (a > b && b < c && a < c)
		sa(data);
	else if (a > b && b > c)
	{
		sa(data);
		rra(data);
	}
	else if (a > b && b < c && a > c)
		ra(data);
	else if (a < b && b > c && a > c)
		rra(data);
}

void	simple_sort(t_data *data)
{
	if (data->size_a == 2 && data->a[0] > data->a[1])
		sa(data);
	while (data->size_a > 3)
	{
		move_min_to_top(data);
		pb(data);
	}
	if (data->size_a == 3)
		sort_three(data);
	while (data->size_b > 0)
		pa(data);
}
