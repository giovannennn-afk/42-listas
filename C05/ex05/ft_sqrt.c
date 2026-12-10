/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rvilela <rvilela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 12:58:56 by rvilela           #+#    #+#             */
/*   Updated: 2026/12/02 17:16:35 by rvilela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	result;

	if (nb <= 0)
		return (0);
	result = 1;
	while (result < (nb / result))
		result++;
	if ((nb % result) == 0 && (nb / result) == result)
		return (result);
	return (0);
}

/*
#include <unistd.h>

void	ft_putchar(char c);
void	ft_putnbr(int nb);
int		ft_atoi(char *str);

int	main(int argc, char *argv[])
{
	if (argc == 2)
	{
		ft_putnbr(ft_sqrt(ft_atoi(argv[1])));
	}
	else
	{
		write(2, "Envie apenas um argumento", 25);
	}
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	long	n;

	n = nb;
	if (n < 0)
	{
		ft_putchar('-');
		n = -(n);
	}
	if (n >= 10)
		ft_putnbr(n / 10);
	ft_putchar(n % 10 + '0');
}

int	ft_atoi(char *str)
{
	int	count;
	int	signal;
	int	result;

	count = 0;
	signal = 1;
	result = 0;
	while (str[count] == ' ' || (str[count] >= 9 && str[count] <= 13))
		count++;
	while (str[count] == '+' || str[count] == '-')
	{
		if (str[count] == '-')
			signal = -(signal);
		count++;
	}
	while (str[count] >= '0' && str[count] <= '9')
	{
		result = (result * 10) + (str[count] - '0');
		count++;
	}
	return (result * signal);
}
*/
