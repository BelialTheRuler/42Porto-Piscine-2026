// reimplementation of strncmp: compares only the first n characters

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while ((s1[i] || s2[i]) && (i < n)) // stop at '\0' or after n chars
	{
		if (s1[i] != s2[i]) // first difference found -> return it
		{
			return (s1[i] - s2[i]);
		}
		i++;
	}
	return (0); // no difference within the first n chars -> equal
}
