/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine_utils_6.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 10:32:47 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 10:47:43 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	set_ate_enough_count(t_data *data, \
	int *ate_enough_count, int value)
{
	if (data->n_must_eat == -1)
		return ;
	pthread_mutex_lock(&data->mutex_2);
	*ate_enough_count = value;
	pthread_mutex_unlock(&data->mutex_2);
}

int	get_ate_enough_count(t_data *data)
{
	int	ate_enough_count;

	if (data->n_must_eat == -1)
		return (-2);
	pthread_mutex_lock(&data->mutex_2);
	ate_enough_count = data->ate_enough_count;
	pthread_mutex_unlock(&data->mutex_2);
	return (ate_enough_count);
}

void	increment_ate_enough_count(t_data *data, \
	int *ate_enough_count)
{
	pthread_mutex_lock(&data->mutex_2);
	(*ate_enough_count)++;
	pthread_mutex_unlock(&data->mutex_2);
}
