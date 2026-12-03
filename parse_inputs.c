/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_inputs.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hui-tinl <hui-tinl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:17:14 by hui-tinl          #+#    #+#             */
/*   Updated: 2026/12/01 15:16:44 by hui-tinl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
input

int	check_flags(t_data *data, int argc, char **argv)
{
	if (ft_strncmp(argv[1], "--simple", 8) == 0)
	{
		data->strategy = 1;
		return (1);
	}
	else if (ft_strncmp(argv[1], "--medium", 8) == 0)
	{
		data->strategy = 2;
		return (1); // Flag found, return 1 to indicate that the first argument is a flag
	}
	else if (ft_strncmp(argv[1], "--complex", 9) == 0)
	{
		data->strategy = 3;
		return (1); // Flag found, return 1 to indicate that the first argument is a flag
	}
	else if (ft_strncmp(argv[1], "--adaptive", 10) == 0)
	{
		data->strategy = 4;
		return (1);
	}
	else if (ft_strncmp(argv[1], "-bench", 8) == 0)
	{
		data->bench = 4;
		return (1); // Flag found, return 1 to indicate that the first argument is a flag
	}
	if (data->strategy == 0)
		data->strategy = 4;
}

void	strategy_algorithm (t_data *data)
{
	double disorder;
	int	strat;

	disorder = compute_disorder(&data->a);
	strat = data->data.strategy;
	if (strat == 4)
	{
		if (data->a.size <= 25)
			strat = 1;
		else if ((disorder < 0.2) && (data->a.size <= 200 || disorder < 0.1))
			strat = 1;
		else if (disorder < 0.5)
			strat = 2;
		else
			strat = 3;
	}
	if (strat == 1)
		sort_simple(&data->a);
	else if (strat == 2)
		sort_medium(&data->a);
	else if (strat == 3)
		sort_complex(&data->a);
	if (data->args.bench == 1)
		print_bench(disorder, &data->stacks, data->data.strategy == 4, strat);
}

void	check_errors(t_data *data, int i, int j)
{
	if (data->a[i] == data->a[j])
	{
		fprintf(stderr, "Error: Duplicate values are not allowed.\n");
		exit(EXIT_FAILURE);
	}
	if (data->a[i] < INT_MIN || data->a[i] > INT_MAX) // Check for integer overflow
	{
		fprintf(stderr, "Error: Integer overflow.\n");
		exit(EXIT_FAILURE);
	}
}

void	parse_inputs(int argc, char **argv, t_data *data)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	if (argc < 2)
	{
		fprintf(stderr, "Error: No input provided.\n");
		exit(EXIT_FAILURE);
	}
	data->size_a = argc - 1; //what is the -1 for? The -1 is to account for the program name in argv[0], so we only count the actual input numbers.
	data->size_b = 0; // Initialize size of stack B
	data->a = malloc(sizeof(int) * data->size_a);
	data->b = malloc(sizeof(int) * data->size_a);
	if (!data->a || !data->b)
	{
		fprintf(stderr, "Error: Memory allocation failed.\n");
		ft_bzero(data->a, sizeof(int) * data->size_a);
		ft_bzero(data->b, sizeof(int) * data->size_a);
		exit(EXIT_FAILURE); // Handle memory allocation failure
	}
	while (i < data->size_a)
	{
		data->a[i] = ft_atoi(argv[i + 1]); // converts a string to an integer to check all is integer
		while (j < i; j++)
		{
			check_errors(data, i, j);
			check_flags(data, argc, argv); // Check for flags in the input
			j++;
		}
		j = 0; // Reset j for the next iteration
		i++;
    }
}