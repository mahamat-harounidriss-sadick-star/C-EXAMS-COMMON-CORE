/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrev.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:18:49 by midriss           #+#    #+#             */
/*   Updated: 2026/12/21 15:38:07 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	swap(char *a, char *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

char	*ft_strrev(char *str)
{
	int	i;
	int	len;

	len = ft_strlen(str) - 1;
	i = 0;
	while (len > i)
	{
		swap(&str[i], &str[len]);
		i++;
		len--;
	}
	return (str);
}

#include <stdio.h>

int	main(void)
{
	char s[] = "Hello?";
	printf("avant ft : %s\n", s);
	ft_strrev(s);
	printf("apres ft : %s\n", s);
	ft_strrev(s);
	return (0);
}