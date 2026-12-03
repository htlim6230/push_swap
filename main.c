/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jichua <jichua@student.42singapore.sg>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:30:29 by jichua            #+#    #+#             */
/*   Updated: 2026/12/03 16:30:56 by jichua           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_data *data)
{
	int	i;

	i = 0;
	while (i < data->size_a - 1)
	{
		if (data->a[i] > data->a[i + 1])
			return (0);
		i++;
	}
	return (1);
}

static void	sort_stack(t_data *data)
{
	if (is_sorted(data))
		return ;
	if (data->simple)
		simple_sort(data);
	else if (data->complex)
		radix_sort(data);
	else if (data->size_a <= 5)
		simple_sort(data);
	else
		radix_sort(data);
}

static void	free_data(t_data *data)
{
	if (data->a)
		free(data->a);
	if (data->b)
		free(data->b);
}

int	main(int argc, char **argv)
{
	t_data	data;

	ft_bzero(&data, sizeof(t_data));
	parse_inputs(argc, argv, &data);
	sort_stack(&data);
	free_data(&data);
	return (0);
}
