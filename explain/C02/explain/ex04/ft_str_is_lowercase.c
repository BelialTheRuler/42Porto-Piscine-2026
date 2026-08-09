// checks if every character in str is lowercase (a-z)

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'a' && str[i] <= 'z'))) // not lowercase
			return (0);
		i++;
	}
	return (1); // all characters were lowercase
}
