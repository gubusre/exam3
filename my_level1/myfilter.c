#include <unistd.h>
#include <stdio.h>
#include <string.h>

#ifndef BUFFER_SIZE 
# define BUFFER_SIZE = 10;
#endif

void	ft_filter(char *line, char *word)
{
	int	len = ft_strlen(word);
	int	i = 0;

	while (line[i])
	{
		int j = 0;
		while (word[j] && line [i + j] == word[j])
		{
			if (j = len)
			{
				int k = 0;
				while (k < len)
				{
					write(1, "*", 1);
					k++;
				}
				i +=j;
			}
			else
			{
				write(1, &line[i], 1);
				i++;
			}
		}
	}
}
int	main(int argc, char *argv[])
{
	if (argc != 2)
		return (1);
	char line[999999];
	int	i = 0;
	int bytes_read = 1;
	
	while (bytes_read > 0)
	{
		bytes_read = read(0, &line[i], BUFFER_SIZE);
		if (bytes_read < 0)
		{
			perro("Error");
			return (1);
		}
		i += bytes_read;
	}
	line[i] = '\0';
	ft_filter(line, argv[1]);
	return (0);
}