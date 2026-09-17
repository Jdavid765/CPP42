#include <iostream>

void	tupper_line(char **av)
{
	for(int i = 0; av[i]; i++)
	{
		for(int x = 0; av[i][x]; x++)
			std::cout << (char)toupper(av[i][x]);
	}
	std::cout << std::endl;
}

int main(int ac, char **av)
{
	if (ac > 1)
		tupper_line(av + 1);
	else
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	return (0);
}
