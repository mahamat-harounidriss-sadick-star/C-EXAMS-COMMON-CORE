/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:18:57 by midriss           #+#    #+#             */
/*   Updated: 2026/12/22 09:38:17 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	main(int ac, char **av)
{
	int(i) = 0;
	if (ac == 2)
	{
		while (av[1][i])
			i += 1;
		while (i)
		{
			i--;
			write(1, &av[1][i], 1);
		}
	}
	ft_putchar('\n');
	return (0);
}
