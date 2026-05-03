/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   basic_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 13:34:02 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 11:21:14 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int	len_str(char *str)
{
	int	len;

	len = 0;
	if (!str)
		return (0);
	while (str[len])
		len++;
	return (len);
}

long long	get_time(void)
{
	struct timeval	tv;

	gettimeofday(&tv, NULL);
	return ((tv.tv_sec * 1000) + (tv.tv_usec / 1000));
}

void	perror_(char *err)
{
	write(2, err, len_str(err));
}

void	usleep_(t_philo *philo, long long duration)
{
	long long	start;
	t_data		*data;

	start = get_time();
	data = (t_data *)philo->data;
	while ((get_time() - start) < duration)
	{
		if (get_death_status(data))
			break ;
		usleep(100);
	}
}
