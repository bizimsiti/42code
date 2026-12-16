/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emirhyil <emirhyil@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:17:15 by mmetin            #+#    #+#             */
/*   Updated: 2026/11/27 15:18:38 by emirhyil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack		a;
	t_stack		b;
	t_config	config;

	if (argc < 2)
		return (0);
	init_stack(&a);
	init_stack(&b);
	init_config(&config);
	a.config = &config;
	b.config = &config;
	parse_args(argc, argv, &a, &config);
	config.disorder = compute_disorder(&a);
	execute_sort(&a, &b, &config);
	print_bench(&config);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
