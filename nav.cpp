#include "rzeczy.hpp"

int pobierzHex()
{
    int klawisz = getch();

    if (klawisz >= '0' && klawisz <= '9')
        return klawisz - '0';

    switch (klawisz)
    {
        case '/': return 10;
        case '*': return 11;
        case '-': return 12;
        case '+': return 13;
        case KEY_ENTER:
        case '\n': return 14;
        case ',': return 15;
    }

    return -1;
}