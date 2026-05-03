/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manage_alloc.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 14:10:23 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 10:52:53 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int	alloc_data(t_data **data)
{
	*data = malloc(sizeof(t_data));
	if (!(*data))
		return (0);
	return (1);
}

int	alloc_philos_and_forks(t_fork **forks, t_philo **philos, t_data **data)
{
	*philos = malloc(sizeof(t_philo) * (*data)->n_philos);
	if (!philos)
	{
		free(*data);
		return (0);
	}
	*forks = malloc(sizeof(t_fork) * (*data)->n_philos);
	if (!(*forks))
	{
		free(*data);
		free(*philos);
		return (0);
	}
	return (1);
}

void	free_all(t_fork **forks, t_philo **philos, t_data **data)
{
	free(*forks);
	free(*philos);
	free(*data);
}
