// converts every lowercase letter in str to uppercase, in place

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z') // is lowercase?
		{
			str[i] -= 32; // shift to uppercase in the ASCII table
		}
		i++;
	}
	return (str);
}
