/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:17:14 by midriss           #+#    #+#             */
/*   Updated: 2026/12/17 15:17:15 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	long int	tmp;

	tmp = nb;
	if (tmp > 9)
		ft_putnbr(tmp / 10);
	ft_putchar(tmp % 10 + 48);
}

void	fizzbuzz(void)
{
	int(i) = 1;
	while (i <= 100)
	{
		if (i % 3 == 0 && i % 5 == 0)
			write(1, "FIZZBUZZ", 8);
		else if (i % 3 == 0)
			write(1, "FIZZ", 4);
		else if (i % 5 == 0)
			write(1, "BUZZ", 4);
		else
			ft_putnbr(i);
		i++;
		ft_putchar('\n');
	}
}

int	main(void)
{
	fizzbuzz();
	return (0);
}