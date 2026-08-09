// reimplementation of strcpy: copies src into dest, dest must have room

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0') // copy char by char until src ends
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = src[i]; // copy the final '\0' too
	return (dest);
}
