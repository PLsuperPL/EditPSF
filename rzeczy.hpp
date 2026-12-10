//#include <fstream>
#include <vector>

#include <cstdint>

#include <nlohmann/json.hpp>
#include <ncurses.h>

struct Psfhead
{
    uint32_t magic;
    uint32_t wersja;
    uint32_t rozmiar;
    uint32_t flagi;
    uint32_t dlugosc;
    uint32_t rozmiarZnaku;
    uint32_t wys;
    uint32_t szer;
};

struct Znak
{
    uint32_t kod;
    std::vector<std::string> bitmapa;
};

struct Czcionka
{
    Psfhead head;
    std::vector<Znak> znaki;
};

inline void cls(WINDOW* window = stdscr) {
    werase(window);
    box(window, 0, 0);
    mvwprintw(window, 1, 1, "EditPSF");
    wrefresh(window);
}

std::string poleTxt(WINDOW*, int y, int x, int len);