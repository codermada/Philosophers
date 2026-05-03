/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 11:55:53 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/16 08:53:06 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static int	is_number(char *av_)
{
	int	i;

	i = 0;
	while (av_[i])
	{
		if (av_[0] == '0')
		{
			printf("Number is 0 or starts with 0\n");
			return (0);
		}
		if ((av_[i] < '0') || (av_[i] > '9'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

int	check_args(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!is_number(av[i]))
		{
			printf("Format error on #%d argument\n", i + 1);
			printf("Usage: ./philo n_philos ttd tte tts [n_must_eat]\n");
			return (0);
		}
		if (ft_atoi(av[1]) > 250)
			return (printf("Number philos > 250\n"), 0);
		if (ft_atoi(av[i]) > 1000000)
			return (printf("Number on #%d argument > 1000000\n", i + 1), 0);
		else if (ft_atoi(av[2]) > 1000)
			return (printf("Number on #%d argument > 1000\n", i + 1), 0);
		i++;
	}
	return (1);
}
