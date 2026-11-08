#include <stdarg.h>
#include <stddef.h>
#include <stdio.h>

int ft_putchar(char c);
int ft_putstr(char *str);
int ft_putnbr(int nb);
int ft_put_unsigned_int(unsigned int nb);
int ft_put_percentage(void);
int ft_puthex_lower(unsigned int nb);
int ft_puthex_upper(unsigned int nb);
int ft_puthex_pointer(unsigned long ptr);
int ft_putptr(void *ptr);

int ft_printf(const char *format, ...)
{
	va_list args;
	int i;
	int count;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
			count += ft_putchar(format[i]);
		else
		{
			i++;
			if (format[i] == 'c')
				count += ft_putchar(va_arg(args, int));
			else if (format[i] == 's')
				count += ft_putstr(va_arg(args, char *));
			else if (format[i] == 'd' || format[i] == 'i')
				count += ft_putnbr(va_arg(args, int));
			else if (format[i] == 'u')
				count += ft_put_unsigned_int(va_arg(args, unsigned int));
			else if (format[i] == '%')
				count += ft_put_percentage();
			else if (format[i] == 'x')
				count += ft_puthex_lower(va_arg(args, unsigned int));
			else if (format[i] == 'X')
				count += ft_puthex_upper(va_arg(args, unsigned int));
			else if (format[i] == 'p')
				count += ft_putptr(va_arg(args, void *));
			else
				break;
		}
		i++;
	}
	va_end(args);
	return (count);
}

int main(void)
{
	ft_printf("Hello World\n");
	ft_printf("%c\n", 'A');
	ft_printf("%s\n", NULL);
	ft_printf("%d\n", -2147483648);
	ft_printf("%u\n", 2147483647);
	ft_printf("%x\n", 0);
	ft_printf("%p\n", NULL);
	ft_printf("%%\n");
	//	ft_printf("Hello%\n");
	ft_printf("%d %s %x\n", 42, "hello", 255);
	return (0);
}