int	pf_putchar(int c)
{
	unsigned char	ch;
	
	ch = (unsigned char)c;
	return (write(1, &ch, 1));
}
