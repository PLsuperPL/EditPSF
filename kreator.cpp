#include "rzeczy.hpp"

void kreator()
{
    //* ========== NAZWA ========== *//
    cls();
    mvprintw(1, 1, "Wpisz nazwe czcionki: ");
    mvprintw(2, 1, "[Enter] - dalej");
    opcje::nazwa = poleTxt(stdscr, 1, 23, 64);

    //* ========== WERSJA ========== *//
    while(true)
    {
        cls();
        mvprintw(1, 1, "Wpisz wersje czcionki PSF: ");
        mvprintw(2, 1, "[Enter] - dalej");
        try
        {
            opcje::wersja = static_cast<uint8_t>(std::stoi(poleTxt(stdscr, 1, 28, 64)));
            break;
        }
        catch(const std::exception& e)
        {
            // std::cerr << e.what() << '\n';
            catchhndlg();
            continue;
        }
    }
      
    //! ========== WIELKIE ROZDZIELENIE ========== !//
    if(opcje::wersja == 1)
    {
        //* PSF1

        //* ========== WYSOKOSC ========== *//
        while(true)
        {
            cls();
            mvprintw(1, 1, "Podaj wysokosc czcionki: ");
            mvprintw(2, 1, "Opcje do wyboru:");
            mvprintw(3, 3, "1) 8");
            mvprintw(4, 3, "2) 14");
            mvprintw(5, 3, "3) 16");
            mvprintw(7, 1, "[Enter] - dalej");
            uint8_t opcja;
            try
            {
                opcja = static_cast<uint8_t>(std::stoi(poleTxt(stdscr, 1, 27, 1)));
            }
            catch(const std::exception& e)
            {
                // std::cerr << e.what() << '\n';
                catchhndlg();
                continue;
            }

            bool wyjscie;
            switch(opcja)
            {
                case 1:
                {
                    opcje::wysokosc = 8;
                    wyjscie = true;
                }
                break;

                case 2:
                {
                    opcje::wysokosc = 14;
                    wyjscie = true;
                }
                break;

                case 3:
                {
                    opcje::wysokosc = 16;
                    wyjscie = true;
                }
                break;

                default:
                {
                    wyjscie = false;
                }
            }

            if(wyjscie)
            {
                break;
            }
            else
            {
                catchhndlg();
                continue;
            }
        }
    }
    else
    {
        //* PSF2

        //* ========== UNICODE ========== *//
        // while(true)
        // {
        //     cls();
        //     mvprintw(1, 1, "Czy czcionka ma obslugiwac unicode? ");
        //     mvprintw(2, 1, "[Y] - Tak    [N] - Nie");
        //     mvprintw(3, 1, "[Enter] - dalej");
        //     std::string temp = poleTxt(stdscr, 1, 37, 1);
        //     if(temp == "Y" || temp == "y")
        //     {
        //         opcje::tablica = UNIKODE;
        //         break;
        //     }
        //     else if(temp == "N" || temp == "n")
        //     {
        //         opcje::tablica = ASCII;
        //         break;
        //     }
        //     else
        //     {
        //         catchhndlg();
        //         continue;
        //     }
        // }

        //* ========== WYSOKOSC ========== *//
        while(true)
        {
            cls();
            mvprintw(1, 1, "Wpisz wysokosc znaku: ");
            mvprintw(2, 1, "[Enter] - dalej");
            try
            {
                opcje::wysokosc = static_cast<uint8_t>(std::stoi(poleTxt(stdscr, 1, 23, 3)));
                break;
            }
            catch(const std::exception& e)
            {
                // std::cerr << e.what() << '\n';
                catchhndlg();
                continue;
            }
        }

        //* ========== SZEROKOSC ========== *//
        while(true)
        {
            cls();
            mvprintw(1, 1, "Wpisz szerokosc znaku: ");
            mvprintw(2, 1, "[Enter] - dalej");
            try
            {
                opcje::szerokosc = static_cast<uint8_t>(std::stoi(poleTxt(stdscr, 1, 24, 3)));
                break;
            }
            catch(const std::exception& e)
            {
                // std::cerr << e.what() << '\n';
                catchhndlg();
                continue;
            }
        }

        //* ========== LICZBA ZNAKOW ========== *//
        while(true)
        {
            cls();
            mvprintw(1, 1, "Wpisz liczbe znakow: ");
            mvprintw(2, 1, "[Enter] - dalej");
            try
            {
                opcje::liczbaZnakow = std::stoull(poleTxt(stdscr, 1, 22, 64));
                break;
            }
            catch(const std::exception& e)
            {
                // std::cerr << e.what() << '\n';
                catchhndlg();
                continue;
            }
        }
    }
}

void openator() // przyjdzie czas ach przyjdzie czas
{
    erase();
    mvprintw(0, 0, "jesli to czytasz to jestes");
    refresh();
    while(true){SLEEPS(10)}
}