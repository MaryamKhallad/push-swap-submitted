/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhallad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 15:10:39 by mkhallad          #+#    #+#             */
/*   Updated: 2026/01/17 15:10:41 by mkhallad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stacks
{
	int		*a;
	int		*b;
	int		a_size;
	int		b_size;
	char	*join_args;
}			t_stacks;

int		main(int argc, char **argv);
int		is_array_sorted(t_stacks *s);
int		ft_atol(const char *n, t_stacks *s);
void	initialize_stacks(int argc, char **argv, t_stacks *s);
void	parse_numbers(t_stacks *s);
void	exit_if_sorted_or_has_duplicate(t_stacks *s, int i);
void	create_index(t_stacks *s);
void	swap(char *str, int *array, int size);
void	sort_four_to_five_elements(t_stacks *s);
void	sort_three_elements(t_stacks *s);
void	radix_sort(t_stacks *s);
void	rotate(int *array, int size, char *direction, char *list);
void	push(char *str, t_stacks *s);
void	rotate(int *array, int size, char *direction, char *list);
void	free_and_exit_with_message(t_stacks *s, char *msg);

#endif
