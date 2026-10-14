void ft_convert_hexa(unsigned int nbr,char *base)
{
    unsigned int base_len = 16;
	if (nbr>= base_len)
	{
		ft_convert_hexa(nbr / base_len, base);
		ft_convert_hexa(nbr % base_len, base);
	}
	else
	{
		write(1, &base[nbr], 1);
	}
}
void ft_put_hexa(unsigned int nbr,char specifier)
{
    char *base = "0123456789abcdef";
    if(specifier == 'X')
    {
        base = "0123456789ABCDEF";
    }
	ft_convert_hexa(nbr,base);
}
