/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 02:10:13 by anncarol          #+#    #+#             */
/*   Updated: 2026/12/10 03:57:01 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_aux_is_prime(int nb)
{
	long	i;

	i = 3;
	if (nb <= 1)
		return (0);
	if (nb == 2)
		return (1);
	if (nb % 2 == 0)
		return (0);
	while (i <= nb / i)
	{
		if (nb % i == 0)
			return (0);
		i += 2;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	long	check_nb;

	check_nb = nb;
	if (nb <= 2)
		return (2);
	if (check_nb % 2 == 0)
		check_nb++;
	while (!(ft_aux_is_prime(check_nb)))
		check_nb += 2;
	return (check_nb);
}


#include <stdio.h>
int	main(void)
{
	printf("%d", ft_find_next_prime(27));
	return (0);
}
