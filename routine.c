/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 21:09:14 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 11:05:31 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	*routine(void *arg)
{
	t_philo	*philo;
	t_data	*data;

	philo = (t_philo *)arg;
	data = (t_data *)philo->data;
	if (data->n_philos == 1)
	{
		usleep(data->ttd * 1000);
		print_log(data, &philo[0], "died", RED);
		return (NULL);
	}
	while (1)
	{
		if (get_death_status(data))
			break ;
		eating(data, philo);
		if (get_meals_eaten(data, philo) == data->n_must_eat)
			increment_ate_enough_count(data, &data->ate_enough_count);
		sleeping(data, philo);
	}
	return (NULL);
}
