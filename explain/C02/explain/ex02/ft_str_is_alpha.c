// checks if every character in str is a letter (a-z or A-Z)

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'a' && str[i] <= 'z') // not lowercase...
				|| (str[i] >= 'A' && str[i] <= 'Z'))) // ...and not uppercase
			return (0);
		i++;
	}
	return (1); // all characters were letters
}
