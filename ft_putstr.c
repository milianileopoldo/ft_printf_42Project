int	pf_putstr(char *s)
{
	int	len;

	if (s == NULL)
		s = "(null)";
	len = 0;
	while (s[len] != '\0')
	{
		write(1, &s[len], 1);
		len++;
	}
	return (len);
}
