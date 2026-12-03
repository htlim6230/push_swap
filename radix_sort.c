/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jichua <jichua@student.42singapore.sg>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:01:16 by jichua            #+#    #+#             */
/*   Updated: 2026/12/03 16:08:02 by jichua           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)
{
	int	max_num;
	int	max_bits;

	max_num = size - 1;
	max_bits = 0;
	while ((max_num >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

static void	assign_ranks(t_data *data, int *copy)
{
	int	i;
	int	j;
	int	rank;

	i = 0;
	while (i < data->size_a)
	{
		rank = 0;
		j = 0;
		while (j < data->size_a)
		{
			if (copy[j] < copy[i])
				rank++;
			j++;
		}
		data->a[i] = rank;
		i++;
	}
}

static int	index_stack(t_data *data)
{
	int	*copy;
	int	i;

	copy = malloc(sizeof(int) * data->size_a);
	if (!copy)
		return (0);
	i = 0;
	while (i < data->size_a)
	{
		copy[i] = data->a[i];
		i++;
	}
	assign_ranks(data, copy);
	free(copy);
	return (1);
}

static void	process_bit(t_data *data, int bit)
{
	int	i;
	int	size;

	i = 0;
	size = data->size_a;
	while (i < size)
	{
		if (((data->a[0] >> bit) & 1) == 1)
			ra(data);
		else
			pb(data);
		i++;
	}
	while (data->size_b > 0)
		pa(data);
}

void	radix_sort(t_data *data)
{
	int	bit;
	int	max_bits;

	if (!index_stack(data))
		return ;
	max_bits = get_max_bits(data->size_a);
	bit = 0;
	while (bit < max_bits)
	{
		process_bit(data, bit);
		bit++;
	}
}
