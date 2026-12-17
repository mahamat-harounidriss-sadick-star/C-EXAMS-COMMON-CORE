/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:17:32 by midriss           #+#    #+#             */
/*   Updated: 2026/12/17 15:17:33 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	countdigit(int n)
{
	int	count;

	count = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		count++;
		n = -n;
	}
	while (n > 0)
	{
		count++;
		n = (n / 10);
	}
	return (count);
}

char	*ft_itoa(int nbr)
{
	char	*tab;
	int		n;
	int		len;

	n = nbr;
	len = countdigit(n);
	tab = malloc(sizeof(char) * (len + 1));
	if (!tab)
		return (NULL);
	tab[len] = '\0';
	if (n < 0)
	{
		tab[0] = '-';
		n = -n;
	}
	if (n == 0)
		tab[0] = '0';
	while (n > 0)
	{
		len--;
		tab[len] = (n % 10) + 48;
		n = n / 10;
	}
	return (tab);
}

int	main(void)
{
	printf("%s\n", ft_itoa(123));
	return (0);
}