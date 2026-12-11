#include "rzeczy.hpp"

int main()
{
    initscr();
    cbreak();
    noecho();
    keypad(stdscr, TRUE);

    box(stdscr, 0, 0);

    mvprintw(0, 2, " EditPSF ");

    mvprintw(1, 1, "Nowa czcionka (N), Otworz czcionke (O)");

    refresh();
    int znak = getch();
    if(znak == 'N' || znak == 'n')
    {
        kreator();
    }
    else if(znak == 'O' || znak == 'o')
    {
        openator();
    }
    else
    {
        endwin();
        return 0;
    }

    endwin();
    return 0;
}