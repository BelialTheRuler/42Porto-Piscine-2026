// checks if every character in str is printable (ASCII 32 to 126)

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 32 && str[i] <= 126))) // outside printable range
			return (0);
		i++;
	}
	return (1); // all characters were printable
}
