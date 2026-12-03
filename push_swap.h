/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hui-tinl <hui-tinl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:14:24 by hui-tinl          #+#    #+#             */
/*   Updated: 2026/11/26 20:26:27 by hui-tinl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

typedef struct s_data
{
	int	*a;
	int	*b;
	int	size_a;
	int	size_b;
	int	bench;
	int	strategy;
}	t_data;

typedef struct s_stacks

{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_stacks;


double	compute_disorder(t_data *data, int size);
int		print_ops(t_stacks *stack);
void	benchmark(t_data *data, t_stacks *stack, t_stacks disorder, char *strategy);
int	find_min_index(t_data *data);
static void	move_min_to_top(t_data *data);
static void	sort_three(t_data *data);
void	simple_sort(t_data *data);
static int	get_pos_by_index(int *data, int size, int target_idx);
void	push_chunks_to_b(t_data *data, int num_chunks);
void	push_back_to_a(t_data *data);
void	chunk_sort(t_data *data);
static int	get_max_bits(int size);
static void	assign_ranks(t_data *data, int *copy);
static int	index_stack(t_data *data);
static void	process_bit(t_data *data, int bit);
void	radix_sort(t_data *data);
void	pb(t_data *data, t_stacks *stacks, int print);
void	pa(t_data *data, t_stacks *stacks, int print);
void	sa(t_data *data, t_stacks *stacks, int print);
void	sb(t_data *data, t_stacks *stacks, int print);
void	ss(t_data *data, t_stacks *stacks, int print);

int	check_flags(t_data *data, int argc, char **argv);
void	strategy_algorithm (t_data *data);
void	check_errors(t_data *data, int i, int j);
void	parse_inputs(int argc, char **argv, t_data *data);
static int	get_max_bits(int size);
static void	assign_ranks(t_data *data, int *copy);
static int	index_stack(t_data *data);
static void	process_bit(t_data *data, int bit);
void	radix_sort(t_data *data);

void	ra(t_data *data, t_stacks *stacks, int print);
void	rb(t_data *data, t_stacks *stacks, int print);
void	rr(t_data *s, t_stacks *stacks, int print);
void	rra(t_data *data, t_stacks *stacks, int print);
void	rrb(t_data *data, t_stacks *stacks, int print);
void	rrr(t_data *data, t_stacks *stacks, int print);

int	find_min_index(t_data *data);
static void	move_min_to_top(t_data *data);
static void	sort_three(t_data *data);
void	simple_sort(t_data *data);
