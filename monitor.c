/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 22:57:19 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 11:34:15 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static int	all_ate_enough(t_data *data)
{
	if (get_ate_enough_count(data) == data->n_philos)
		return (1);
	return (0);
}

static int	someone_died(t_data *data)
{
	int		i;
	t_philo	*philos;

	philos = (t_philo *)data->philos;
	i = 0;
	while (i < data->n_philos)
	{
		if (get_time() - get_last_meal(data, &philos[i]) >= data->ttd)
		{
			print_log(data, &philos[i], "died", RED);
			set_death_status(data, &data->death_status, 1);
			return (1);
		}
		i++;
	}
	return (0);
}

static int	stop(t_data *data)
{
	if (someone_died(data))
		return (1);
	if (all_ate_enough(data))
	{
		set_death_status(data, &data->death_status, 1);
		return (1);
	}
	return (0);
}

void	*monitor(void *arg)
{
	t_philo	*philos;
	t_data	*data;

	philos = (t_philo *)arg;
	data = (t_data *)philos->data;
	while (1)
	{
		if (stop(data))
			return (NULL);
		usleep(500);
	}
	return (NULL);
}
