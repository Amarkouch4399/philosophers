#include "includes/philosophers.h"

int	ft_parse_args(int nb, char **tab)
{
	int	i;
	int	j;

	j = 1;
	while (j < nb)
	{
		i = 0;
		if (tab[j][i] == '+')
			i++;
		while (tab[j][i])
		{
			if (!ft_isdigit(tab[j][i]))
			{
				printf("%s", "Error non valid argument\n");
				return (0);
			}
			i++;
		}
		j++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	if (argc != 5)
	{
		printf("%s", "Error : not enough argument\n");
		return (0);
	}
	if(ft_parse_args(argc, argv) == 1)
		printf("%s", "success\n");
}
