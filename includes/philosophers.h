#ifndef PHILOSOPHERS_H
# define PHILOSOPHERS_H

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <stdio.h>
# include <pthread.h>

typedef struct s_data
{
	int	nb_philos;
	long	time_to_die;
	long	time_to_eat;
	long	time_to_sleep;
} t_data;

int	ft_isdigit(int c);
#endif
