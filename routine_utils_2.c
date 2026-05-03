/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine_utils_2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 22:37:20 by toloandr          #+#    #+#             */
/*   Updated: 2025/06/26 00:22:45 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	set_meals_eaten(t_data *data, int *meals_eaten, int value)
{
	if (data->n_must_eat == -1)
		return ;
	pthread_mutex_lock(&data->mutex_2);
	*meals_eaten = value;
	pthread_mutex_unlock(&data->mutex_2);
}

int	get_meals_eaten(t_data *data, t_philo *philo)
{
	int	meals_eaten;

	if (data->n_must_eat == -1)
		return (-2);
	pthread_mutex_lock(&data->mutex_2);
	meals_eaten = philo->meals_eaten;
	pthread_mutex_unlock(&data->mutex_2);
	return (meals_eaten);
}

void	increment_meals_eaten(t_data *data, int *meals_eaten)
{
	if (data->n_must_eat == -1)
		return ;
	pthread_mutex_lock(&data->mutex_2);
	(*meals_eaten)++;
	pthread_mutex_unlock(&data->mutex_2);
}
