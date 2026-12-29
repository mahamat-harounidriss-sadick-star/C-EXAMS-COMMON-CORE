#include <unistd.h>

void	search_and_replace(char *str, char s1, char s2)
{
	int(i) = 0;
	while (str[i])
	{
		if (str[i] == s1)
			str[i] = s2;
		write(1, &str[i], 1);
		i++;
	}
}

int	main(int ac, char **av)
{
	if (ac == 4 && av[2][0] && av[3][0] && !av[2][1] && !av[3][1])
		search_and_replace(av[1], av[2][0], av[3][0]);
	write(1, "\n", 1);
	return (0);
}
