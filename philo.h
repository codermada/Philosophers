/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 13:21:37 by toloandr          #+#    #+#             */
/*   Updated: 2025/07/17 10:54:42 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <stdio.h>
# include <stdlib.h>
# include <pthread.h>
# include <sys/time.h>
# include <unistd.h>

# define RESET   "\033[0m"

# define RED     "\033[1;31m"
# define ORANGE  "\033[1;91m"
# define YELLOW  "\033[1;33m"
# define GREEN   "\033[1;32m"
# define BLUE    "\033[1;34m"
# define INDIGO  "\033[1;35m"
# define VIOLET  "\033[1;95m"
# define SKY     "\x1b[38;2;3;186;252m"

# define COLORIZED 1

typedef struct s_fork
{
	pthread_mutex_t	mutex;
}	t_fork;

typedef struct s_philo
{
	int			id;
	pthread_t	thread;
	t_fork		*l_fork;
	t_fork		*r_fork;
	int			meals_eaten;
	long long	last_meal;
	void		*data;
}	t_philo;

typedef struct s_data
{
	long long		start_time;
	int				n_philos;
	long long		ttd;
	long long		tte;
	long long		tts;
	int				n_must_eat;
	t_fork			*forks;
	t_philo			*philos;
	pthread_mutex_t	mutex_1;
	pthread_mutex_t	mutex_2;
	pthread_mutex_t	mutex_3;
	int				death_status;
	int				ate_enough_count;
}	t_data;

int			check_args(int ac, char **av);
int			ft_atoi(const char *nptr);

int			len_str(char *str);
long long	get_time(void);
void		perror_(char *err);
void		usleep_(t_philo *philo, long long duration);

int			alloc_data(t_data **data);
int			alloc_philos_and_forks(t_fork **forks, \
	t_philo **philos, t_data **data);
void		free_all(t_fork **forks, t_philo **philos, t_data **data);

void		init_philos(t_data *data);
int			init_forks(t_data **data);
void		destroy_forks(t_data *data);

int			init_other_mutexes(t_data **data);
void		destroy_other_mutexes(t_data *data);

void		*routine(void *arg);
void		*monitor(void *arg);
void		start_threads(t_data *data);

void		eating(t_data *data, t_philo *philo);
void		sleeping(t_data *data, t_philo *philo);

void		set_meals_eaten(t_data *data, int *meals_eaten, int value);
int			get_meals_eaten(t_data *data, t_philo *philo);
void		increment_meals_eaten(t_data *data, int *meals_eaten);

void		set_ate_enough_count(t_data *data, \
	int *ate_enough_count, int value);
int			get_ate_enough_count(t_data *data);
void		increment_ate_enough_count(t_data *data, \
	int *ate_enough_count);

void		update_last_meal(t_data *data, long long *last_meal);
long long	get_last_meal(t_data *data, t_philo *philo);

void		set_death_status(t_data *data, int *death_status, int value);
int			get_death_status(t_data *data);

void		print(t_data *data, char *str, char *color);
void		print_log(t_data *data, t_philo *philo, char *str, char *color);
void		taking_fork(t_fork *fork);
void		release_fork(t_fork *fork);
void		taking_forks(t_philo *philo);

void		print_error(char *err);

#endif
