/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 13:29:31 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 10:54:51 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static int	launch(t_data *data)
{
	if (!alloc_philos_and_forks(&data->forks, &data->philos, &data))
		return (0);
	init_philos(data);
	if (!init_forks(&data))
		return (0);
	if (!init_other_mutexes(&data))
		return (0);
	start_threads(data);
	destroy_forks(data);
	destroy_other_mutexes(data);
	return (1);
}

static void	print_argc_error(int ac)
{
	if (!(ac == 5 || ac == 6))
	{
		print_error("Usage: ./philo n_philos ttd tte tts [n_must_eat]\n" \
"\tn_philos  : Number of philosophers (positive integer)\n" \
"\tttd       : Time to die (ms, positive integer)\n" \
"\ttte       : Time to eat (ms, positive integer)\n" \
"\ttts       : Time to sleep (ms, positive integer)\n" \
"\tn_must_eat: (Optional) Number of meals"\
" each philosopher must eat (positive integer)\n" \
"\n" \
"\tExample:\n" \
"\t./philo 5 800 200 200 7");
	}
}

static void	init_data(t_data **data, long long start_time, \
char **av, int n_must_eat)
{
	(*data)->start_time = start_time;
	(*data)->n_philos = ft_atoi(av[1]);
	(*data)->ttd = ft_atoi(av[2]);
	(*data)->tte = ft_atoi(av[3]);
	(*data)->tts = ft_atoi(av[4]);
	(*data)->n_must_eat = n_must_eat;
	(*data)->forks = NULL;
	(*data)->philos = NULL;
	(*data)->death_status = 0;
	(*data)->ate_enough_count = 0;
}

int	main(int ac, char **av)
{
	t_data		*data;
	long long	start_time;

	if (ac == 5 || ac == 6)
	{
		if (!check_args(ac, av))
			return (1);
		if (!alloc_data(&data))
			return (1);
		start_time = get_time();
		if (ac == 5)
			init_data(&data, start_time, av, -1);
		else
			init_data(&data, start_time, av, ft_atoi(av[5]));
		if (launch(data))
			free_all(&data->forks, &data->philos, &data);
	}
	print_argc_error(ac);
	return (0);
}
