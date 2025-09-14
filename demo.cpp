#include "Game.h"
#include "GameLibrary.h"
#include "SortByHours.h"
#include "SortByTitle.h"
#include <memory>
#include <iostream>

int main() {
    GameLibrary library;
    library.addGame(Game("The Witcher 3", 120));
    library.addGame(Game("Cyberpunk 2077", 65));
    library.addGame(Game("Minecraft", 300));

    std::cout << "Rikiavimas pagal pavadinimą:\n";
    library.setSortingMethod(std::make_unique<SortByTitle>());
    library.sortGames();
    library.print();

    std::cout << "\nRikiavimas pagal valandas:\n";
    library.setSortingMethod(std::make_unique<SortByHours>());
    library.sortGames();
    library.print();

    return 0;
}
