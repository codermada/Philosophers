/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine_utils_3.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 23:11:06 by toloandr          #+#    #+#             */
/*   Updated: 2025/06/26 00:22:52 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	update_last_meal(t_data *data, long long *last_meal)
{
	pthread_mutex_lock(&data->mutex_3);
	*last_meal = get_time();
	pthread_mutex_unlock(&data->mutex_3);
}

long long	get_last_meal(t_data *data, t_philo *philo)
{
	long long	last_meal;

	pthread_mutex_lock(&data->mutex_3);
	last_meal = philo->last_meal;
	pthread_mutex_unlock(&data->mutex_3);
	return (last_meal);
}
