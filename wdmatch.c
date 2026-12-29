#include <unistd.h>

void	ft_wdmatch(char *s1, char *s2)
{
	int(i) = 0;
	int(j) = 0;
	while (s1[i] && s2[j])
	{
		if (s1[i] == s2[j])
			i++;
		j++;
	}
	if (s1[i] == '\0')
		write(1, s1, i);
}

int	main(int ac, char **av)
{
	if (ac == 3)
		ft_wdmatch(av[1], av[2]);
	write(1, "\n", 1);
	return (0);
}