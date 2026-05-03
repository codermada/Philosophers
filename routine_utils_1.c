/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine_utils_1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 21:25:52 by toloandr          #+#    #+#             */
/*   Updated: 2025/06/26 00:50:47 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	taking_fork(t_fork *fork)
{
	pthread_mutex_lock(&fork->mutex);
}

void	release_fork(t_fork *fork)
{
	pthread_mutex_unlock(&fork->mutex);
}

void	taking_forks(t_philo *philo)
{
	if (philo->id % 2 == 0)
	{
		taking_fork(philo->l_fork);
		taking_fork(philo->r_fork);
	}
	else
	{
		taking_fork(philo->r_fork);
		taking_fork(philo->l_fork);
	}
}
