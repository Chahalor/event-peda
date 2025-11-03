#include <stdio.h>

int main(int argc, char const *argv[])
{
	int	i;

	i = 0;
	if (argc == 1)
	{
		printf("Hello world\n");
		return (0);
	}
	while (i < argc)
		printf("%s ", argv[i]);
	printf("\n");
	return (0);
}
