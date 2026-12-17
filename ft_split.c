/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:18:37 by midriss           #+#    #+#             */
/*   Updated: 2026/12/17 15:18:38 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	**ft_split(char *str)
{
	int		i;
	int		j;
	int		k;
	char	**tab;

	i = 0;
	j = 0;
	k = 0;
	tab = malloc(sizeof(char) * 10000);
	if (!tab)
		return (NULL);
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i])
	{
		if (str[i] > 32)
		{
			tab[j] = malloc(sizeof(char *) * 1000);
			if (!tab)
				return (NULL);
			while (str[i] && str[i] > 32)
				tab[j][k++] = str[i++];
			tab[j][k] = '\0';
			k = 0;
			j++;
		}
		else
			i++;
	}
	tab[j] = 0;
	return (tab);
}

#include <stdio.h>

int	main(void)
{
	char	**result;
	int		i;

	result = ft_split(" Bonj\t00our\t le m onde");
	i = 0;
	while (result[i])
	{
		printf("mot %d: %s\n", i, result[i]);
		free(result[i]);
		i++;
	}
	free(result);
	return (0);
}
