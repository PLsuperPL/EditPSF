#define NCURSES_DIR
#ifndef _DEBUG
#define _DEBUG
#endif

//#include <fstream>
#include <vector>
#include <stdexcept>
#include <thread>
#include <chrono>

#include <cstdint>

#include <nlohmann/json.hpp>
#ifdef NCURSES_DIR
#include <ncurses/ncurses.h>
#endif
#ifndef NCURSES_DIR
#include <ncurses.h>
#endif

#define SLEEPS(dur) std::this_thread::sleep_for(std::chrono::seconds(dur));
#define SLEEPM(dur) std::this_thread::sleep_for(std::chrono::milliseconds(dur));

// struct Psfhead
// {
//     uint32_t magic;
//     uint32_t wersja;
//     uint32_t rozmiar;
//     uint32_t flagi;
//     uint32_t dlugosc;
//     uint32_t rozmiarZnaku;
//     uint32_t wys;
//     uint32_t szer;
// };

// struct Znak
// {
//     uint32_t kod;
//     std::vector<std::string> bitmapa;
// };

// struct Czcionka
// {
//     Psfhead head;
//     std::vector<Znak> znaki;
// };

enum Tablica
{
    ASCII,
    UNIKODE // UNICODE jest zajete przez define jakiegos intellisense mi wykrywa
};

namespace opcje
{
    inline std::string nazwa;
    inline uint8_t wersja;
    inline Tablica tablica;
    inline uint64_t liczbaZnakow;
    inline uint8_t wysokosc;
    inline uint8_t szerokosc;
}

#ifdef _DEBUG
namespace debug
{
    void decval(WINDOW*, int y, int x, char);
}
#endif

inline void cls(WINDOW* window = stdscr) {
    werase(window);
    box(window, 0, 0);
    mvwprintw(window, 0, 3, " EditPSF ");
    wrefresh(window);
}

inline void catchhndlg() {
    cls();
    mvprintw(1, 1, "Wpisz ponownie");
    refresh();
    SLEEPS(1);
}

std::string poleTxt(WINDOW*, int y, int x, int len);
void kreator();
void openator(); // or whatever typa shi
