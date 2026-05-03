/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine_steps.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 21:25:08 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 11:28:33 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	eating(t_data *data, t_philo *philo)
{
	taking_forks(philo);
	update_last_meal(data, &philo->last_meal);
	print_log(data, philo, "has taken a fork", YELLOW);
	print_log(data, philo, "has taken a fork", YELLOW);
	print_log(data, philo, "is eating", GREEN);
	usleep_(philo, data->tte);
	increment_meals_eaten(data, &philo->meals_eaten);
	release_fork(philo->l_fork);
	release_fork(philo->r_fork);
}

void	sleeping(t_data *data, t_philo *philo)
{
	print_log(data, philo, "is sleeping", BLUE);
	usleep_(philo, data->tts);
	print_log(data, philo, "is thinking", SKY);
	usleep(500);
}
