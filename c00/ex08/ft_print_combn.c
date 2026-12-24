#include <unistd.h>

void    print_combn(int digits[], int n)
{
    int     i;
    char    c;

    i = 0;
    while (i < n)
    {
        c = digits[i] + '0';
        write(1, &c, 1);
        i++;
    }
}

void    generate_combn(int digits[], int pos, int start, int n)
{
    int    i;

    if (pos == n)
    {
        print_combn(digits, n);
        if (digits[0] != 10 - n)
            write(1, ", ", 2);
        return ;
    }
    i = start;
    while (i <= 9 - (n - pos - 1))
    {
        digits[pos] = i;
        generate_combn(digits, pos + 1, i + 1, n);
        i++;
    }
}

void    ft_print_combn(int n)
{
    int    digits[10];

    if (n > 0 && n < 10)
        generate_combn(digits, 0, 0, n);
}
