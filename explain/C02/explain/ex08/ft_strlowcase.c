// converts every uppercase letter in str to lowercase, in place

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z') // is uppercase?
		{
			str[i] += 32; // shift to lowercase in the ASCII table
		}
		i++;
	}
	return (str);
}
