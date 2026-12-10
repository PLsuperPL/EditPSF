#include "rzeczy.hpp"

int main()
{
    initscr();
    cbreak();
    noecho();
    keypad(stdscr, TRUE);

    box(stdscr, 0, 0);

    mvprintw(1, 1, "EditPSF");

    mvprintw(3, 1, "Nowa czcionka (N), Otworz czcionke (O)");

    refresh();
    int znak = getch();
    if(znak == 'N')
    {
        cls();
        mvprintw(3, 1, "Wpisz nazwe czcionki: ");
        mvprintw(4, 1, "[Enter] - dalej");
        
    }
    else if(znak == 'O')
    {
        //
    }
    else
    {
        endwin();
        return 0;
    }

    endwin();
    return 0;
}