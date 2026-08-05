// reimplementation of strcat: appends src at the end of dest, dest must have room

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i]) // find the end of dest
	{
		i++;
	}
	while (src[j]) // copy src right after it
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0'; // re-terminate the string
	return (dest);
}
