/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_threads.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 21:13:42 by toloandr          #+#    #+#             */
/*   Updated: 2025/06/26 00:24:22 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static int	join_threads(t_data *data, pthread_t *monitor_thread)
{
	int		i;
	t_philo	*philos;

	i = 0;
	philos = data->philos;
	i = 0;
	if (pthread_join(*monitor_thread, NULL) != 0)
		return (0);
	while (i < data->n_philos)
	{
		if (pthread_join(philos[i].thread, NULL) != 0)
			return (0);
		i++;
	}
	return (1);
}

void	start_threads(t_data *data)
{
	int			i;
	t_philo		*philos;
	pthread_t	monitor_thread;

	i = 0;
	philos = data->philos;
	if (pthread_create(&monitor_thread, NULL, monitor, (void *)philos) != 0)
	{
		perror_("Error creating thread\n");
		return ;
	}
	while (i < data->n_philos)
	{
		if (pthread_create(&philos[i].thread, NULL, \
			routine, (void *)&philos[i]) != 0)
		{
			perror_("Error creating thread\n");
			return ;
		}
		i++;
	}
	if (!join_threads(data, &monitor_thread))
		perror_("Error joining thread\n");
}
