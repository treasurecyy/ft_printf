#include <unistd.h>

int ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int ft_putstr(char *str)
{
	int n;

	n = 0;
	if (!str)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (str[n] != '\0')
	{
		ft_putchar(str[n]);
		n++;
	}
	return (n);
}

int ft_putnbr(int nb)
{
	char c;
	int count;

	count = 0;
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		count = 11;
	}
	else if (nb < 0)
	{
		count += write(1, "-", 1);
		nb = -nb;
		count += ft_putnbr(nb);
	}
	else if (nb <= 9)
	{
		c = nb + '0';
		count += write(1, &c, 1);
	}
	else
	{
		count += ft_putnbr(nb / 10);
		c = nb % 10 + '0';
		count += write(1, &c, 1);
	}
	return (count);
}

int ft_put_unsigned_int(unsigned int nb)
{
	char c;
	int count;

	count = 0;
	if (nb <= 9)
	{
		c = nb + '0';
		count += write(1, &c, 1);
	}
	else
	{
		count += ft_put_unsigned_int(nb / 10);
		c = nb % 10 + '0';
		count += write(1, &c, 1);
	}
	return (count);
}

int ft_put_percentage(void)
{
	write(1, "%", 1);
	return (1);
}

int ft_puthex_lower(unsigned int nb)
{
	int count;

	count = 0;
	char hex[] = "0123456789abcdef";
	if (nb < 16)
	{
		count += write(1, &hex[nb], 1);
	}
	else
	{
		count += ft_puthex_lower(nb / 16);
		count += write(1, &hex[nb % 16], 1);
	}
	return (count);
}

int ft_puthex_upper(unsigned int nb)
{
	int count;

	count = 0;
	char hex[] = "0123456789ABCDEF";
	if (nb < 16)
	{
		count += write(1, &hex[nb], 1);
	}
	else
	{
		count += ft_puthex_upper(nb / 16);
		count += write(1, &hex[nb % 16], 1);
	}
	return (count);
}

int ft_puthex_pointer(unsigned long ptr)
{
	char hex[] = "0123456789abcdef";
	int count;

	count = 0;
	if (ptr < 16)
	{
		count += write(1, &hex[ptr], 1);
	}
	else
	{
		count += ft_puthex_pointer(ptr / 16);
		count += write(1, &hex[ptr % 16], 1);
	}
	return (count);
}

int ft_putptr(void *ptr)
{
	unsigned long address;
	int count;

	count = 0;
	address = (unsigned long)ptr;
	count += write(1, "0x", 2);
	count += ft_puthex_pointer(address);
	return (count);
}

/*int main(void)
{
	char *h;
	char c;
	h = &c;
	ft_putptr(h);
	return (0);
}*/