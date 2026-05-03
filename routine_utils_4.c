/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine_utils_4.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 23:43:44 by toloandr          #+#    #+#             */
/*   Updated: 2025/06/26 00:38:45 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	set_death_status(t_data *data, int *death_status, int value)
{
	pthread_mutex_lock(&data->mutex_2);
	*death_status = value;
	pthread_mutex_unlock(&data->mutex_2);
}

int	get_death_status(t_data *data)
{
	int	death_status;

	pthread_mutex_lock(&data->mutex_2);
	death_status = data->death_status;
	pthread_mutex_unlock(&data->mutex_2);
	return (death_status);
}
