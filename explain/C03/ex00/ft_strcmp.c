// reimplementation of strcmp: compares two strings, returns <0, 0 or >0

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i]) // stop when both strings hit '\0'
	{
		if (s1[i] != s2[i]) // first difference found -> return it
			return (s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]); // both ended equal -> 0
}
