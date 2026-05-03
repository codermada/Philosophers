/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine_utils_5.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/26 00:50:21 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 11:25:33 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static int	philo_strcmp(char *s1, char *s2)
{
	while (*s1 || *s2)
	{
		if (*s1 != *s2)
			return (-1);
		s1++;
		s2++;
	}
	return (1);
}

static void	print_log_colorized(t_data *data, t_philo *philo, \
char *str, char *color)
{
	long long	now;
	static int	print_death = 0;

	pthread_mutex_lock(&data->mutex_1);
	now = get_time();
	if (print_death == 0)
		printf("%s%lld %d %s%s\n", color, now - data->start_time, \
		philo->id + 1, str, RESET);
	if (philo_strcmp(str, "died") == 1)
		print_death++;
	pthread_mutex_unlock(&data->mutex_1);
}

static void	print_log_not_colorized(t_data *data, t_philo *philo, char *str)
{
	long long	now;
	static int	print_death = 0;

	pthread_mutex_lock(&data->mutex_1);
	now = get_time();
	if (print_death == 0)
		printf("%lld %d %s\n", now - data->start_time, \
		philo->id + 1, str);
	if (philo_strcmp(str, "died") == 1)
		print_death++;
	pthread_mutex_unlock(&data->mutex_1);
}

void	print_log(t_data *data, t_philo *philo, char *str, char *color)
{
	if (COLORIZED)
		print_log_colorized(data, philo, str, color);
	else
		print_log_not_colorized(data, philo, str);
}
