/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_other_mutexes.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 21:45:05 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 10:54:34 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int	init_other_mutexes(t_data **data)
{
	int	error;

	error = 0;
	if (pthread_mutex_init(&(*data)->mutex_1, NULL) != 0)
		error++;
	if (pthread_mutex_init(&(*data)->mutex_2, NULL) != 0)
		error++;
	if (pthread_mutex_init(&(*data)->mutex_3, NULL) != 0)
		error++;
	if (error > 0)
	{
		free(*data);
		perror_("Mutex init failed\n");
		return (0);
	}
	return (1);
}

void	destroy_other_mutexes(t_data *data)
{
	pthread_mutex_destroy(&data->mutex_1);
	pthread_mutex_destroy(&data->mutex_2);
	pthread_mutex_destroy(&data->mutex_3);
}
