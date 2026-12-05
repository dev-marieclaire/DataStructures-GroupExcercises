#include <utils.h>

char to_upper_char(unsigned char c)
{
    if (c >= 'a' && c <= 'z')
        return static_cast<char>(c - ('a' - 'A'));
    return static_cast<char>(c);
}

bool is_uppercase(char c)
{
    if (c >= 'a' && c <= 'z') return false;
    return true;
}

bool is_greater(char a, char b)
{
    if (is_uppercase(a) && !is_uppercase(b))
    {
        if (a == to_upper_char(b)) return false;
        return a > to_upper_char(b);
    }

    if (!is_uppercase(a) && is_uppercase(b))
    {
        if (to_upper_char(a) == b) return true;
        return to_upper_char(a) > b;
    }

    return to_upper_char(a) > to_upper_char(b);
}
