#include <unistd.h>

void    print_numbers(int i, int j)
{
    char    digits[10] = "0123456789";

    write(1, &digits[i / 10], 1);
    write(1, &digits[i % 10], 1);
    write(1, " ", 1);
    write(1, &digits[j / 10], 1);
    write(1, &digits[j % 10], 1);
}

void    ft_print_comb2(void)
{
    int    i;
    int    j;

    i = 0;
    while (i <= 98)
    {
        j = i + 1;
        while (j <= 99)
        {
            print_numbers(i, j);
            if (i != 98 || j != 99)
                write(1, ", ", 2);
            j++;
        }
        i++;
    }
}
