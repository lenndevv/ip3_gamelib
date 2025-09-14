#ifndef GAME_H
#define GAME_H

#include <string>

class Game {
public:
    Game(const std::string& title, int hours);

    std::string getTitle() const;
    int getHours() const;

private:
    std::string title;
    int hours;
};

#endif
