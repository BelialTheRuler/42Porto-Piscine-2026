// checks if every character in str is uppercase (A-Z)

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'A' && str[i] <= 'Z'))) // not uppercase
			return (0);
		i++;
	}
	return (1); // all characters were uppercase
}
