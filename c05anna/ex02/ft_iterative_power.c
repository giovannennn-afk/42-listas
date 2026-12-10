/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anncarol <anncarol@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 02:09:31 by anncarol          #+#    #+#             */
/*   Updated: 2026/12/10 02:10:27 by anncarol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	pow;
	int	org;

	pow = 1;
	org = nb;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (pow < power)
	{
		nb = nb * org;
		pow++;
	}
	return (nb);
}

/*
#include <stdio.h>
int	main(void)
{
	printf("%d", ft_iterative_power(2, 3));
	return (0);
}
*/
