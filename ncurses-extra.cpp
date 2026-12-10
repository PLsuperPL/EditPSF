#include "rzeczy.hpp"

std::string poleTxt(WINDOW* window, int y, int x, int len)
{
    std::string buf;
    unsigned int kursor = 0;
    wmove(window, y, x);

    while(true)
    {
        int znak = wgetch(window);

        if(znak == KEY_ENTER || znak == '\n' || znak == '\r')
        {
            return buf;
        }
        else if(znak == KEY_BACKSPACE || znak == '\b' || znak == 127)
        {
            if(kursor > 0)
            {
                kursor--;
                buf.pop_back();

                mvwaddch(window, y, x + kursor, ' ');
                wmove(window, y, x + kursor);
                wrefresh(window);
            }
            continue;
        }

        if(znak >= 32 && znak <= 126 && kursor < len)
        {
            buf += static_cast<char>(znak);

            mvwaddch(window, y, x + kursor, znak);
            kursor++;

            wrefresh(window);
        }
    }
}
