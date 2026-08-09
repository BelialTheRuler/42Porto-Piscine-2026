// reimplementation of strncpy: copies at most n chars, pads rest with '\0'

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] != '\0' && (i < n)) // copy up to n chars from src
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n) // pad the remaining slots (if any) with '\0'
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}
