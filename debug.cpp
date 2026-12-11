#include "rzeczy.hpp"

#include <fstream>
#include <stdexcept>

namespace debug
{
    void decval(WINDOW* window, int y, int x, char znak)
    {
        const auto value = static_cast<unsigned int>(static_cast<unsigned char>(znak));
        mvwprintw(window, y, x, "%3u", value);
        wrefresh(window);

        std::ofstream log("debug.log", std::ios::app);
        if (!log)
            throw std::runtime_error("Could not open debug.log for appending");

        log << value << '\n';
        if (!log)
            throw std::runtime_error("Could not write to debug.log");
    }
}