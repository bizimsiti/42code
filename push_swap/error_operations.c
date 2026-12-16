/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emirhyil <emirhyil@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:17:01 by emirhyil          #+#    #+#             */
/*   Updated: 2026/11/27 15:17:04 by emirhyil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error(t_stack *stack, char **numbers)
{
	if (numbers)
		free_split(numbers);
	if (stack)
		free_stack(stack);
	write(2, "Error\n", 6);
	exit(1);
}
