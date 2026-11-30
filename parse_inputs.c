/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_inputs.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hui-tinl <hui-tinl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:17:14 by hui-tinl          #+#    #+#             */
/*   Updated: 2026/11/30 18:57:49 by hui-tinl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
input

int	check_flags(t data *data, int argc, char **argv)
{
	if (ft_strncmp(argv[1], "--adaptive", 10) == 0) ||
	ft_strncmp(argv[1], "--benchmark", 11) == 0) ||
	
	ft_strncmp(argv[1], "-a", 2) == 0)
	{
		data->adaptive = 1;
		return (1); // Flag found, return 1 to indicate that the first argument is a flag
	}
	else if (ft_strncmp(argv[1], "--benchmark", 11) == 0) || ft_strncmp(argv[1], "-b", 2) == 0)
	{
		data->benchmark = 1;
		return (1); // Flag found, return 1 to indicate that the first argument is a flag
	}
	
	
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

void	parse_inputs(int argc, char **argv, t_data *data)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
    data->size_a = argc - 1;
    data->a = malloc(sizeof(int) * data->size_a);
    data->b = malloc(sizeof(int) * data->size_a);
    if (!data->a || !data->b)
        exit(EXIT_FAILURE); // Handle memory allocation failure

    while (i < data->size_a)
    {
        data->a[i] = ft_atoi(argv[i + 1]); // converts a string to an integer to check all is integer
        // Check for duplicates
        while (j < i; j++)
        {
            if (data->a[i] == data->a[j])
            {
                fprintf(stderr, "Error: Duplicate values are not allowed.\n");
                exit(EXIT_FAILURE);
            }
        }
		if (data->a[i] < INT_MIN || data->a[i] > INT_MAX) // Check for integer overflow
		{
			fprintf(stderr, "Error: Integer overflow.\n");
			exit(EXIT_FAILURE);
		}
    }
    data->size_b = 0; // Initialize size of stack B
}