// reimplementation of strncat: appends at most nb chars of src onto dest

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (dest[i]) // find the end of dest
	{
		i++;
	}
	while ((src[j]) && (j < nb)) // copy up to nb chars from src
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0'; // re-terminate the string
	return (dest);
}
