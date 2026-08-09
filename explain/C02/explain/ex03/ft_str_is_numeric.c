// checks if every character in str is a digit (0-9)

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= '0' && str[i] <= '9'))) // not a digit
			return (0);
		i++;
	}
	return (1); // all characters were digits
}
