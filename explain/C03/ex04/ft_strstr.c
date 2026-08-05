// reimplementation of strstr: finds first occurrence of to_find in str

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	c;

	i = 0;
	if (to_find[0] == '\0') // empty needle matches at the very start
	{
		return (str);
	}
	while (str[i]) // try each starting position in str
	{
		c = 0;
		while ((str[i + c]) && (str[i + c] == to_find[c])) // match run
		{
			if (to_find[c + 1] == '\0') // reached end of to_find -> found
			{
				return (&str[i]);
			}
			c++;
		}
		i++;
	}
	return (0); // never found
}
