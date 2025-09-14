#ifndef GAMELIBRARY_H
#define GAMELIBRARY_H

#include "SortingMethod.h"
#include <vector>
#include <memory>
#include <iostream>

class GameLibrary {
public:
    void addGame(const Game& game);
    void setSortingMethod(std::unique_ptr<SortingMethod> method);
    void sortGames();
    void print() const;

    const std::vector<Game>& getGames() const;

private:
    std::vector<Game> games;
    std::unique_ptr<SortingMethod> sortingMethod;
};

#endif
