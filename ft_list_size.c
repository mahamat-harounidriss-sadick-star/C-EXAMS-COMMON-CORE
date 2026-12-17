/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_size.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:17:40 by midriss           #+#    #+#             */
/*   Updated: 2026/12/17 15:17:41 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

int	ft_list_size(t_list *begain_list)
{
	int(count) = 0;
	while (begain_list)
	{
		count++;
		begain_list = begain_list->next;
	}
	return (count);
}