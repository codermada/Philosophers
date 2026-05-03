/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_philos_forks.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 15:24:44 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 10:53:47 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	init_philos(t_data *data)
{
	t_philo	*philos;
	t_fork	*forks;
	int		i;

	philos = data->philos;
	forks = data->forks;
	i = 0;
	while (i < data->n_philos)
	{
		philos[i].id = i;
		philos[i].data = (void *)data;
		philos[i].l_fork = &forks[i];
		philos[i].r_fork = &forks[(i + 1) % data->n_philos];
		philos[i].meals_eaten = 0;
		philos[i].last_meal = data->start_time;
		i++;
	}
}

int	init_forks(t_data **data)
{
	t_fork	*forks;
	int		i;

	forks = (*data)->forks;
	i = 0;
	while (i < (*data)->n_philos)
	{
		if (pthread_mutex_init(&forks[i].mutex, NULL) != 0)
		{
			free(*data);
			perror_("Mutex init failed\n");
			return (0);
		}
		i++;
	}
	return (1);
}

void	destroy_forks(t_data *data)
{
	int	i;

	i = 0;
	while (i < data->n_philos)
	{
		pthread_mutex_destroy(&data->forks[i].mutex);
		i++;
	}
}
